
/* ==== FUN_00465c20 @ 00465c20 ==== 
 * signature: undefined FUN_00465c20(void)
 * body: 00465c20-00465cd4
 */

undefined4 * __thiscall FUN_00465c20(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)((int)param_1 + 0x1a);
  iVar2 = FUN_004c25f0();
  FUN_004b7210(iVar1,iVar1 + iVar2 * 4);
  uVar3 = FUN_00477030();
  FUN_00477080(*(undefined4 *)((int)param_1 + 0x1a),uVar3);
  FUN_0049ca90(0);
  FUN_00477020(0);
  *(undefined4 *)((int)param_1 + 0x1a) = 0;
  iVar1 = *(int *)((int)param_1 + 0x12);
  iVar2 = FUN_004c25f0();
  FUN_004b7210(iVar1,iVar1 + iVar2 * 4);
  uVar3 = FUN_00477030();
  FUN_00477080(*(undefined4 *)((int)param_1 + 0x12),uVar3);
  FUN_0049ca90(0);
  FUN_00477020(0);
  *(undefined4 *)((int)param_1 + 0x12) = 0;
  FUN_004780a0();
  *param_1 = &PTR_FUN_00614338;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


