
/* ==== FUN_00558f32 @ 00558f32 ==== 
 * signature: undefined FUN_00558f32(void)
 * body: 00558f32-00558f60;00558fc9-00558fd1;00558ff9-0055900e
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00558f61-00558fc8 00558fdc-00558ff8 0055900f-0055912c 0055c310-0055c324 0055c3f9-0055c40c 0055c44a-0055c472 0055c49c-0055c630 00567765-005677f6 00558fd2-00558fdb
 */

void FUN_00558f32(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint in_EAX;
  uint extraout_ECX;
  uint uVar1;
  short in_FPUControlWord;
  
  uVar1 = in_EAX;
  if (in_FPUControlWord != 0x27f) {
    in_EAX = FUN_0055c325();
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


