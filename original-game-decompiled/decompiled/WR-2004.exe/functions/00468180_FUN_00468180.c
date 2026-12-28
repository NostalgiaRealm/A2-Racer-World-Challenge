
/* ==== FUN_00468180 @ 00468180 ==== 
 * signature: undefined FUN_00468180(void)
 * body: 00468180-004681aa
 */

void __fastcall FUN_00468180(int param_1)

{
  undefined4 uVar1;
  
  if ((*(uint *)(param_1 + 8) >> 3 & 1) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x6c);
  }
  FUN_0046ff40(uVar1);
  FUN_004681b0();
  return;
}


