
/* ==== FUN_0047b6a0 @ 0047b6a0 ==== 
 * signature: undefined FUN_0047b6a0(void)
 * body: 0047b6a0-0047b6fb
 */

bool __fastcall FUN_0047b6a0(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  int local_8 [2];
  
  uVar2 = FUN_00475d20(&DAT_00631c44);
  FUN_00475820(local_8,uVar2);
  FUN_00475e70();
  uVar1 = *(ushort *)(local_8[0] + 2);
  uVar3 = (**(code **)(**(int **)(param_1 + 8) + 0xc))(local_8[0] + 6,(uint)uVar1);
  FUN_00475e70();
  return uVar3 == uVar1;
}


