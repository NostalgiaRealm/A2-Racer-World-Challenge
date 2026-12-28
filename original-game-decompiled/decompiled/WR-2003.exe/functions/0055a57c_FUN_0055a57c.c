
/* ==== FUN_0055a57c @ 0055a57c ==== 
 * signature: undefined FUN_0055a57c(void)
 * body: 0055a57c-0055a614
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0055a57c(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_006666b4 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_006666b0 = 1;
  DAT_006666ac = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_0067fd10 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_0067fd0c - 4), DAT_0067fd10 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_0067fd10 <= puVar1);
    }
    FUN_0055a615(&DAT_00638c30,&DAT_00638c38);
  }
  FUN_0055a615(&DAT_00638c3c,&DAT_00638c44);
  if (param_3 != 0) {
    return;
  }
  DAT_006666b4 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


