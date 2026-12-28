
/* ==== FUN_0047d670 @ 0047d670 ==== 
 * signature: undefined FUN_0047d670(void)
 * body: 0047d670-0047d6cd
 */

bool __fastcall FUN_0047d670(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  int local_8 [2];
  
  uVar2 = FUN_00477f50(&DAT_0063ff24);
  FUN_004779e0(local_8,uVar2);
  FUN_004780a0();
  uVar1 = *(ushort *)(local_8[0] + 2);
  uVar3 = (**(code **)(**(int **)(param_1 + 8) + 0xc))(local_8[0] + 6,(uint)uVar1);
  FUN_004780a0();
  return uVar3 == uVar1;
}


