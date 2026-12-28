
/* ==== FUN_00525a35 @ 00525a35 ==== 
 * signature: undefined FUN_00525a35(void)
 * body: 00525a35-00525b33
 */

void __fastcall FUN_00525a35(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  FUN_005340e0();
  local_10 = FUN_00534f20();
  for (local_c = 0; local_c < 4; local_c = local_c + 1) {
    uVar1 = local_10;
    iVar2 = local_c;
    FUN_00534be0(local_10,local_c);
    FUN_005349b0();
    uVar1 = FUN_005363f0(uVar1,iVar2);
    (**(code **)(**(int **)(param_1 + 0x16c + local_c * 4) + 0x94))(uVar1);
  }
  FUN_005340e0();
  iVar2 = FUN_00534f20();
  uVar1 = FUN_005170e7(0x9cd,iVar2 + 1);
  FUN_00475330(local_14,uVar1);
  uVar1 = FUN_004a6880();
  uVar1 = FUN_00536410(uVar1);
  FUN_00517146(uVar1);
  FUN_00475e70();
  thunk_FUN_00480530();
  local_8 = FUN_00534bc0();
  FUN_00475d20(s_SelectLeague_0063dd68);
  puVar3 = local_18;
  FUN_005351e0(puVar3);
  FUN_00502320(puVar3);
  FUN_00475e70();
  return;
}


