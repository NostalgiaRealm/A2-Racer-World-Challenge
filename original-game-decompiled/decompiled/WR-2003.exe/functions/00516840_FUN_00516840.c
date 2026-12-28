
/* ==== FUN_00516840 @ 00516840 ==== 
 * signature: undefined FUN_00516840(void)
 * body: 00516840-00516ab1
 */

int __thiscall
FUN_00516840(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  undefined4 *puVar6;
  undefined1 local_20 [16];
  undefined4 *local_10;
  undefined4 *puStack_c;
  int local_8;
  undefined4 local_4;
  
  local_4 = 0;
  puVar5 = PTR_s_ReplaceReversed_0064a1b4;
  if (*(char *)(param_1 + 0x30) != '\0') {
    puVar5 = PTR_s_ReplaceNormal_0064a1b0;
  }
  FUN_00479ef0(puVar5);
  FUN_004a5ac0();
  puVar6 = &param_3;
  FUN_0047a670(&DAT_0063ab3c,&DAT_006633a4);
  uVar2 = FUN_0047b470(puVar6);
  FUN_004780e0(uVar2);
  FUN_004780a0();
  puVar6 = &param_3;
  FUN_0047a670(s_FileName_00642e28,&DAT_006633a4);
  uVar2 = FUN_0047b470(puVar6);
  FUN_004780e0(uVar2);
  FUN_004780a0();
  puVar6 = &param_3;
  FUN_0047a670(s_ObjectName_00642e1c,&DAT_006633a4);
  uVar2 = FUN_0047b470(puVar6);
  FUN_004780e0(uVar2);
  FUN_004780a0();
  if (param_2 != (undefined4 *)0x0) {
    param_2[1] = param_2[1] + 1;
  }
  if (((local_10 != (undefined4 *)0x0) &&
      (iVar3 = local_10[1], local_10[1] = iVar3 + -1, iVar3 + -1 == 0)) &&
     (local_10 != (undefined4 *)0x0)) {
    (**(code **)*local_10)(1);
  }
  local_10 = param_2;
  if (*(int *)(param_1 + 0x34) != 0) {
    piVar1 = (int *)(*(int *)(param_1 + 0x34) + 4);
    *piVar1 = *piVar1 + 1;
  }
  if ((local_8 != 0) &&
     (iVar3 = *(int *)(local_8 + 4) + -1, *(int *)(local_8 + 4) = iVar3, iVar3 == 0)) {
    FUN_004f4230();
  }
  iVar4 = param_5;
  local_8 = *(int *)(param_1 + 0x34);
  param_3 = CONCAT31(param_3._1_3_,*(undefined1 *)(param_1 + 0x14));
  iVar3 = FUN_004a55a0(local_20,param_4,param_5,param_3);
  if (puStack_c != (undefined4 *)0x0) {
    FUN_0048c4c0(puStack_c,*(undefined4 *)(iVar4 + 0xc));
  }
  if ((iVar3 == 0) && (puStack_c != (undefined4 *)0x0)) {
    iVar3 = FUN_00423d90(0x88);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      FUN_00477f50(s_TwoWayArrow_0064aaa8);
      iVar3 = FUN_00516ac0(&param_3,param_1);
      FUN_004780a0();
    }
    FUN_004a07e0(puStack_c,*(undefined4 *)(iVar3 + 0x30));
    FUN_004a09d0(2);
  }
  if ((local_8 != 0) &&
     (iVar4 = *(int *)(local_8 + 4) + -1, *(int *)(local_8 + 4) = iVar4, iVar4 == 0)) {
    FUN_004f4230();
  }
  if (((puStack_c != (undefined4 *)0x0) &&
      (iVar4 = puStack_c[1], puStack_c[1] = iVar4 + -1, iVar4 + -1 == 0)) &&
     (puStack_c != (undefined4 *)0x0)) {
    (**(code **)*puStack_c)(1);
  }
  if (((local_10 != (undefined4 *)0x0) &&
      (iVar4 = local_10[1], local_10[1] = iVar4 + -1, iVar4 + -1 == 0)) &&
     (local_10 != (undefined4 *)0x0)) {
    (**(code **)*local_10)(1);
  }
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  if ((param_2 != (undefined4 *)0x0) &&
     (iVar4 = param_2[1], param_2[1] = iVar4 + -1, iVar4 + -1 == 0)) {
    (**(code **)*param_2)(1);
  }
  return iVar3;
}


