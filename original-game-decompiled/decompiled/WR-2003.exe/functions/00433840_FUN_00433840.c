
/* ==== FUN_00433840 @ 00433840 ==== 
 * signature: undefined FUN_00433840(void)
 * body: 00433840-00433881
 */

void __thiscall FUN_00433840(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0041f3b0();
  if (*(int *)(param_1 + 0x2c) == 0) {
    FUN_0041f3b0();
  }
  else {
    FUN_004242f0(param_2);
  }
  uVar1 = *(undefined4 *)(param_1 + 0x34);
  uVar2 = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_2 + 0x34) = uVar1;
  *(undefined4 *)(param_2 + 0x38) = uVar2;
  return;
}


