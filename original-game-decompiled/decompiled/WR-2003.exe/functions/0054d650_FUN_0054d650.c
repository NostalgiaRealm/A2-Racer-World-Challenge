
/* ==== FUN_0054d650 @ 0054d650 ==== 
 * signature: undefined FUN_0054d650(void)
 * body: 0054d650-0054d690
 */

void __thiscall FUN_0054d650(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  
  bVar1 = *(int *)(DAT_006658c0 + 0x38) <= param_2;
  uVar2 = (uint)bVar1;
  if (*(uint *)(param_1 + 0x38) != uVar2) {
    *(uint *)(param_1 + 0x38) = uVar2;
    FUN_004d2b00(bVar1);
  }
  return;
}


