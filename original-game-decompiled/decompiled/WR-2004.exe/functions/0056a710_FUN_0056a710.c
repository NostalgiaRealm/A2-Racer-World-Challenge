
/* ==== FUN_0056a710 @ 0056a710 ==== 
 * signature: undefined FUN_0056a710(void)
 * body: 0056a710-0056a908
 */

undefined4 __thiscall FUN_0056a710(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 **ppuStack_90;
  int iStack_8c;
  undefined4 **ppuStack_88;
  int iStack_84;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  int *piStack_78;
  undefined4 *puStack_74;
  undefined4 *puStack_70;
  undefined1 *puStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined1 **ppuStack_60;
  undefined4 uStack_5c;
  undefined1 **ppuStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_14 [8];
  undefined1 auStack_c [8];
  short sStack_4;
  
  piVar3 = param_2;
  uStack_2c = 2;
  puStack_30 = &param_2;
  uStack_34 = 0x56a72b;
  (**(code **)(*param_2 + 8))();
  if (sStack_4 != 0x4d42) {
    return 0;
  }
  uStack_34 = 4;
  puStack_38 = &stack0xffffffe0;
  uStack_3c = 0x56a746;
  (**(code **)(*piVar3 + 8))();
  uStack_3c = 2;
  puStack_40 = auStack_c;
  uStack_44 = 0x56a754;
  (**(code **)(*piVar3 + 8))();
  uStack_44 = 2;
  puStack_48 = auStack_14;
  uStack_4c = 0x56a762;
  (**(code **)(*piVar3 + 8))();
  uStack_4c = 4;
  iStack_50 = param_1 + 0x34;
  uStack_54 = 0x56a76f;
  (**(code **)(*piVar3 + 8))();
  uStack_54 = 4;
  ppuStack_58 = &puStack_38;
  uStack_5c = 0x56a77d;
  (**(code **)(*piVar3 + 8))();
  uStack_5c = 4;
  ppuStack_60 = &puStack_38;
  uStack_64 = 0x56a78b;
  (**(code **)(*piVar3 + 8))();
  uStack_64 = 4;
  puStack_68 = &uStack_3c;
  puStack_6c = (undefined1 *)0x56a799;
  (**(code **)(*piVar3 + 8))();
  puStack_6c = (undefined1 *)0x2;
  puStack_70 = &uStack_3c;
  puStack_74 = (undefined4 *)0x56a7a7;
  (**(code **)(*piVar3 + 8))();
  puStack_74 = (undefined4 *)0x2;
  piVar1 = (int *)(param_1 + 0x2c);
  uStack_7c = 0x56a7b4;
  piStack_78 = piVar1;
  (**(code **)(*piVar3 + 8))();
  uStack_7c = 4;
  puStack_80 = &uStack_5c;
  iStack_84 = 0x56a7c2;
  (**(code **)(*piVar3 + 8))();
  iStack_84 = 4;
  ppuStack_88 = &puStack_70;
  iStack_8c = 0x56a7d0;
  (**(code **)(*piVar3 + 8))();
  iStack_8c = 4;
  ppuStack_90 = &puStack_74;
  (**(code **)(*piVar3 + 8))();
  (**(code **)(*piVar3 + 8))(&uStack_7c,4);
  piVar2 = (int *)(param_1 + 0x30);
  (**(code **)(*piVar3 + 8))(piVar2,4);
  (**(code **)(*piVar3 + 8))(&ppuStack_90,4);
  if (ppuStack_90 == (undefined4 **)&DAT_00000004) {
    return 0;
  }
  switch(*(undefined2 *)piVar1) {
  case 4:
  case 8:
    *(undefined4 *)(param_1 + 0xc) = DAT_00658430;
    *(undefined4 *)(param_1 + 0x10) = DAT_00658434;
    *(undefined4 *)(param_1 + 0x14) = DAT_00658438;
    *(undefined4 *)(param_1 + 0x18) = DAT_0065843c;
    *(undefined4 *)(param_1 + 0x1c) = DAT_00658440;
    *(undefined4 *)(param_1 + 0x20) = DAT_00658444;
    *(undefined4 *)(param_1 + 0x24) = DAT_00658448;
    *(undefined4 *)(param_1 + 0x28) = DAT_0065844c;
    goto LAB_0056a88f;
  default:
    goto switchD_0056a829_caseD_5;
  case 0x18:
    puVar5 = &DAT_00658410;
    break;
  case 0x20:
    puVar5 = &DAT_006587f4;
  }
  FUN_0056a940(puVar5);
LAB_0056a88f:
  if ((iStack_8c != 2) && (iStack_8c != 1)) {
    *(undefined4 ***)(param_1 + 4) = ppuStack_88;
    *(bool *)(param_1 + 0x38) = -1 < iStack_84;
    iVar4 = iStack_84;
    if (iStack_84 < 1) {
      iVar4 = -iStack_84;
    }
    *(int *)(param_1 + 8) = iVar4;
    if ((*piVar2 == 0) && (*(short *)piVar1 != 0x18)) {
      *piVar2 = 1 << ((byte)*(short *)piVar1 & 0x1f);
    }
    *piStack_78 = (int)ppuStack_88;
    *puStack_74 = *(undefined4 *)(param_1 + 8);
    FUN_0056a940(param_1 + 0xc);
    *puStack_6c = 1;
    return 1;
  }
switchD_0056a829_caseD_5:
  return 0;
}


