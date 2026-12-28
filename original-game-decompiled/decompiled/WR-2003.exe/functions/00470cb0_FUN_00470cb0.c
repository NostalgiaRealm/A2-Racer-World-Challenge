
/* ==== FUN_00470cb0 @ 00470cb0 ==== 
 * signature: undefined FUN_00470cb0(void)
 * body: 00470cb0-00470dea
 */

int __thiscall FUN_00470cb0(int param_1,int param_2)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  int local_4;
  
  iVar3 = param_2;
  local_4 = param_1;
  FUN_0048b9d0(local_c,param_2);
  FUN_00470df0(&param_2,iVar3);
  iVar5 = FUN_0047bb40(0x20);
  if (iVar5 == 0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = (undefined4 *)FUN_00478c00(local_c,&param_2);
  }
  FUN_004780a0();
  FUN_004780a0();
  puVar10 = local_8;
  puVar9 = &DAT_0063f8bc;
  puVar8 = &DAT_0063ab3c;
  FUN_00479ef0(s_General_0063a020);
  FUN_0047a670(puVar8,puVar9);
  FUN_0047b470(puVar10);
  if (puVar6 != (undefined4 *)0x0) {
    (**(code **)*puVar6)(1);
  }
  cVar4 = FUN_00478230(*(int *)(param_1 + 0x34) + 8);
  FUN_004780a0();
  if (cVar4 != '\0') {
    return iVar3;
  }
  uVar7 = 0;
  if (*(int *)(iVar3 + 0xf0) == 0) {
    return 0;
  }
LAB_00470d7a:
  piVar1 = *(int **)(*(int *)(iVar3 + 0xe8) + uVar7 * 4);
  if (piVar1 != (int *)0x0) {
    for (puVar6 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00666f00) {
        puVar6 = (undefined4 *)(**(code **)(*piVar1 + 4))();
        goto joined_r0x00470dab;
      }
    }
  }
  goto LAB_00470dd1;
joined_r0x00470dab:
  if (puVar6 == (undefined4 *)0x0) goto LAB_00470dbb;
  if (puVar6 == &DAT_00666f00) {
    bVar2 = 1;
    goto LAB_00470dbd;
  }
  puVar6 = (undefined4 *)puVar6[1];
  goto joined_r0x00470dab;
LAB_00470dbb:
  bVar2 = 0;
LAB_00470dbd:
  iVar5 = FUN_00470cb0(-(uint)bVar2 & (uint)piVar1);
  if (iVar5 != 0) {
    return iVar5;
  }
LAB_00470dd1:
  uVar7 = uVar7 + 1;
  if (*(uint *)(iVar3 + 0xf0) <= uVar7) {
    return 0;
  }
  goto LAB_00470d7a;
}


