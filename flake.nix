{
  inputs = {
    nixpkgs.url = "github:NixOS/nixpkgs/nixos-25.11";
  };

  outputs =
    { nixpkgs, ... }:
    {
      devShells = builtins.listToAttrs (
        map (system: {
          name = system;
          value =
            with import nixpkgs {
              inherit system;
              config.allowUnfree = true;
            }; rec {

              esp32-dev = pkgs.mkShell {
                nativeBuildInputs = with pkgs; [
                  platformio
                  llvmPackages_20.clang-unwrapped
                ];
                shellHook = "";
              };

              default = esp32-dev;
            };
        }) [ "x86_64-linux" ]
      );
    };
}
