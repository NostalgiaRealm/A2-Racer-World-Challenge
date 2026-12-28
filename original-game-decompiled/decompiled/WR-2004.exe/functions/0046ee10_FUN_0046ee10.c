
/* ==== FUN_0046ee10 @ 0046ee10 ==== 
 * signature: undefined FUN_0046ee10(void)
 * body: 0046ee10-0046ef50
 */

int __thiscall FUN_0046ee10(int param_1,int param_2)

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
  FUN_00489760(local_c,param_2);
  FUN_0046ef60(&param_2,iVar3);
  iVar5 = FUN_004799e0(0x20);
  if (iVar5 == 0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = (undefined4 *)FUN_00476930(local_c,&param_2);
  }
  FUN_00475e70();
  FUN_00475e70();
  puVar10 = local_8;
  puVar9 = &DAT_00631614;
  puVar8 = &DAT_0062ca8c;
  FUN_00477bd0(s_General_0062bfa8);
  FUN_00478330(puVar8,puVar9);
  FUN_00479110(puVar10);
  if (puVar6 != (undefined4 *)0x0) {
    (**(code **)*puVar6)(1);
  }
  cVar4 = FUN_00476000(*(int *)(param_1 + 0x34) + 8);
  FUN_00475e70();
  if (cVar4 != '\0') {
    return iVar3;
  }
  uVar7 = 0;
  if (*(int *)(iVar3 + 0xf0) == 0) {
    return 0;
  }
LAB_0046eee0:
  piVar1 = *(int **)(*(int *)(iVar3 + 0xe8) + uVar7 * 4);
  if (piVar1 != (int *)0x0) {
    for (puVar6 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00658890) {
        puVar6 = (undefined4 *)(**(code **)(*piVar1 + 4))();
        goto joined_r0x0046ef11;
      }
    }
  }
  goto LAB_0046ef37;
joined_r0x0046ef11:
  if (puVar6 == (undefined4 *)0x0) goto LAB_0046ef21;
  if (puVar6 == &DAT_00658890) {
    bVar2 = 1;
    goto LAB_0046ef23;
  }
  puVar6 = (undefined4 *)puVar6[1];
  goto joined_r0x0046ef11;
LAB_0046ef21:
  bVar2 = 0;
LAB_0046ef23:
  iVar5 = FUN_0046ee10(-(uint)bVar2 & (uint)piVar1);
  if (iVar5 != 0) {
    return iVar5;
  }
LAB_0046ef37:
  uVar7 = uVar7 + 1;
  if (*(uint *)(iVar3 + 0xf0) <= uVar7) {
    return 0;
  }
  goto LAB_0046eee0;
}


