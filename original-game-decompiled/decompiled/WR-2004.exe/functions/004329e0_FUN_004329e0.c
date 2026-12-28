
/* ==== FUN_004329e0 @ 004329e0 ==== 
 * signature: undefined FUN_004329e0(void)
 * body: 004329e0-00432a1d
 */

void __thiscall FUN_004329e0(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0041ed20();
  if (*(int *)(param_1 + 0x2c) == 0) {
    FUN_0041ed20();
  }
  else {
    FUN_00423b40(param_2);
  }
  uVar1 = *(undefined4 *)(param_1 + 0x34);
  uVar2 = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_2 + 0x34) = uVar1;
  *(undefined4 *)(param_2 + 0x38) = uVar2;
  return;
}


