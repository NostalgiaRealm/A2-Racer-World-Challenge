
/* ==== FUN_005533e2 @ 005533e2 ==== 
 * signature: undefined FUN_005533e2(void)
 * body: 005533e2-00553410;00553479-00553481;005534a9-005534be
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00553411-00553478 0055348c-005534a8 005534bf-005535dc 005567c0-005567d4 005568a9-005568bc 005568fa-00556922 0055694c-00556ae0 00561c35-00561cc6 00553482-0055348b
 */

void FUN_005533e2(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint in_EAX;
  uint extraout_ECX;
  uint uVar1;
  short in_FPUControlWord;
  
  uVar1 = in_EAX;
  if (in_FPUControlWord != 0x27f) {
    in_EAX = FUN_005567d5();
    uVar1 = extraout_ECX;
  }
  if ((uVar1 & 0x7ff00000) != 0x7ff00000) {
                    /* WARNING: Subroutine does not return */
    __fload_withFB();
  }
  if ((in_EAX & 0xfffff) == 0 && param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    __fload_withFB();
  }
                    /* WARNING: Subroutine does not return */
  __fload_withFB();
}


