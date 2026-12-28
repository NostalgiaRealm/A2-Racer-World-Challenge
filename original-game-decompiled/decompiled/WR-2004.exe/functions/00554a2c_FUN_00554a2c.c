
/* ==== FUN_00554a2c @ 00554a2c ==== 
 * signature: undefined FUN_00554a2c(void)
 * body: 00554a2c-00554ac4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00554a2c(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_0065806c == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_00658068 = 1;
  DAT_00658064 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_00671650 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_0067164c - 4), DAT_00671650 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_00671650 <= puVar1);
    }
    FUN_00554ac5(&DAT_0062ac30,&DAT_0062ac38);
  }
  FUN_00554ac5(&DAT_0062ac3c,&DAT_0062ac44);
  if (param_3 != 0) {
    return;
  }
  DAT_0065806c = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


