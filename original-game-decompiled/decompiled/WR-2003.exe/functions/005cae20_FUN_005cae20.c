
/* ==== FUN_005cae20 @ 005cae20 ==== 
 * signature: undefined FUN_005cae20(void)
 * body: 005cae20-005cb003
 */

uint __thiscall FUN_005cae20(int param_1,int *param_2,undefined4 param_3,char param_4,uint param_5)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  uint in_EAX;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined3 uVar8;
  undefined4 uStack_80;
  undefined1 auStack_7c [4];
  undefined4 uStack_78;
  uint uStack_14;
  
  if (((int)param_5 < -1) || (1 < (int)param_5)) {
    param_5 = 0xffffffff;
  }
  if (param_2 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  piVar6 = (int *)param_2[8];
  if (piVar6 != (int *)0x0) {
    do {
      if (piVar6[3] == *(int *)(param_1 + 4)) break;
      piVar6 = (int *)piVar6[1];
    } while (piVar6 != (int *)0x0);
  }
  if (piVar6 == (int *)0x0) {
    for (puVar4 = (undefined4 *)(**(code **)(*param_2 + 4))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_006671c8) {
        bVar3 = 1;
        goto LAB_005cae91;
      }
    }
    bVar3 = 0;
LAB_005cae91:
    uVar7 = 0;
    if ((-(uint)bVar3 & (uint)param_2) == 0) goto LAB_005cafb1;
    iVar5 = FUN_00423d90(0xac);
    if (iVar5 == 0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)FUN_005c9310(-(uint)bVar3 & (uint)param_2,*(undefined4 *)(param_1 + 8));
    }
  }
  iVar5 = (**(code **)(*piVar6 + 0x14))();
  if (iVar5 == 0) {
    uVar7 = 0;
    if (((*(char *)(param_1 + 0x1f) != '\0') && (uVar7 = param_5, param_5 == 0xffffffff)) &&
       (uVar7 = 0, piVar6[0x17] == 0)) {
      if (piVar6[0x21] == 0) {
        uVar7 = (uint)(*(uint *)(param_1 + 0x68) <= *(uint *)(param_1 + 0x3c));
      }
      else {
        uVar7 = 1;
      }
    }
    piVar1 = piVar6 + uVar7 * 10 + 0x17;
    *(uint *)(param_1 + 0x80) = param_1 + 0x28 + uVar7 * 0x2c;
    if (*piVar1 != 0) {
LAB_005cafc0:
      uVar8 = (undefined3)(uVar7 >> 8);
      iVar5 = CONCAT31(uVar8,param_4);
      if (param_4 != '\0') {
        iVar5 = CONCAT31(uVar8,(char)piVar1[6]);
        iVar2 = piVar1[7];
        if ((char)piVar1[6] == '\0') {
          FUN_005cfed0(piVar1);
          *(undefined1 *)(piVar1 + 6) = 1;
          iVar5 = *(int *)(iVar2 + 0x20);
          if (iVar5 != 0) {
            *(int **)(iVar5 + 0x24) = piVar1;
          }
          *(int **)(iVar2 + 0x20) = piVar1;
          piVar1[9] = 0;
        }
      }
      return CONCAT31((int3)((uint)iVar5 >> 8),1);
    }
    uVar7 = FUN_005ca940(piVar6,auStack_7c,&uStack_80);
    if ((char)uVar7 != '\0') {
      if ((uStack_14 & 0x400000) == 0) {
        uStack_78 = 0x1007;
        uStack_14 = 0x1000;
      }
      else {
        uStack_78 = 0x21007;
        uStack_14 = 0x401008;
      }
      uStack_14 = uStack_14 | (-(uint)(*(char *)(param_1 + 0x1c) != '\0') & 0x3800) + 0x800;
      uVar7 = FUN_005ca440(piVar6,piVar1,auStack_7c,uStack_80);
      if ((char)uVar7 != '\0') goto LAB_005cafc0;
    }
  }
  else {
    uVar7 = *(uint *)(iVar5 + 0x40);
    if ((uVar7 != 0) && (*(int *)(uVar7 + 0xc) != 0)) {
      return CONCAT31((int3)(uVar7 >> 8),1);
    }
  }
LAB_005cafb1:
  return uVar7 & 0xffffff00;
}


