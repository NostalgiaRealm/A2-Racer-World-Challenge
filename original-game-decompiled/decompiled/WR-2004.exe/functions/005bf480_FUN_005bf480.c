
/* ==== FUN_005bf480 @ 005bf480 ==== 
 * signature: undefined FUN_005bf480(void)
 * body: 005bf480-005bf720
 */

int __thiscall
FUN_005bf480(int param_1,uint param_2,int *param_3,int *param_4,undefined1 *param_5,
            undefined1 *param_6)

{
  int *piVar1;
  uint *puVar2;
  byte bVar3;
  char cVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *unaff_EBP;
  int iStack_80;
  undefined1 auStack_7c [4];
  undefined4 uStack_78;
  uint uStack_14;
  
  piVar7 = (int *)*param_4;
  *param_5 = 0;
  *param_6 = 0;
  if (piVar7 == (int *)0x0) {
    if (param_3 != (int *)0x0) goto LAB_005bf4bf;
  }
  else {
    if ((param_3 == (int *)0x0) || (param_3 != piVar7)) {
LAB_005bf4bf:
      *param_5 = 1;
    }
    if (param_3 != (int *)0x0) {
      param_3[1] = param_3[1] + 1;
    }
  }
  puVar5 = (undefined4 *)*param_4;
  if (puVar5 != (undefined4 *)0x0) {
    piVar7 = puVar5 + 1;
    *piVar7 = *piVar7 + -1;
    if (*piVar7 == 0) {
      (**(code **)*puVar5)(1);
    }
  }
  *param_4 = (int)param_3;
  if (param_3 == (int *)0x0) {
    return 0;
  }
  piVar7 = (int *)param_3[8];
  if (piVar7 == (int *)0x0) {
LAB_005bf510:
    for (puVar5 = (undefined4 *)(**(code **)(*param_3 + 4))(); puVar5 != (undefined4 *)0x0;
        puVar5 = (undefined4 *)puVar5[1]) {
      if (puVar5 == &DAT_00658b18) {
        bVar3 = 1;
        goto LAB_005bf530;
      }
    }
    bVar3 = 0;
LAB_005bf530:
    if ((-(uint)bVar3 & (uint)param_3) == 0) {
      return 0;
    }
    iVar6 = thunk_FUN_00479a60(0xac);
    if (iVar6 == 0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)FUN_005bdc00(-(uint)bVar3 & (uint)param_3,*(undefined4 *)(param_1 + 8));
    }
    *param_5 = 1;
  }
  else {
    do {
      if (piVar7[3] == *(int *)(param_1 + 4)) break;
      piVar7 = (int *)piVar7[1];
    } while (piVar7 != (int *)0x0);
    if (piVar7 == (int *)0x0) goto LAB_005bf510;
  }
  iVar6 = (**(code **)(*piVar7 + 0x14))();
  if (iVar6 == 0) {
    uVar8 = 0;
    if (((*(char *)(param_1 + 0x1f) != '\0') && (uVar8 = param_2, param_2 == 0xffffffff)) &&
       (uVar8 = 0, piVar7[0x17] == 0)) {
      if (piVar7[0x21] == 0) {
        uVar8 = (uint)(*(uint *)(param_1 + 0x68) <= *(uint *)(param_1 + 0x3c));
      }
      else {
        uVar8 = 1;
      }
    }
    piVar1 = piVar7 + uVar8 * 10 + 0x17;
    *(uint *)(param_1 + 0x80) = uVar8 * 0x2c + 0x28 + param_1;
    if (*piVar1 != 0) {
      if (((char)param_3[0xf] == '\0') || (piVar1[3] == 0)) {
        FUN_005bdf60();
        if (piVar7[0x15] == piVar1[3]) {
          if (((piVar1[1] != 0) &&
              (iVar6 = (**(code **)(*(int *)piVar7[0x11] + 0x50))((int *)piVar7[0x11],&iStack_80),
              iVar6 == 0)) && (iStack_80 != piVar1[1])) {
            (**(code **)(*(int *)*piVar1 + 0x7c))((int *)*piVar1,iStack_80);
            piVar1[1] = (int)unaff_EBP;
            (**(code **)(*unaff_EBP + 8))(unaff_EBP);
          }
        }
        else {
          *param_5 = 1;
          piVar1[3] = piVar7[0x15];
          FUN_005c5730(piVar7[0x11]);
        }
      }
LAB_005bf6ee:
      puVar2 = (uint *)piVar1[7];
      FUN_005c4840(piVar1);
      uVar8 = *puVar2;
      if ((uint)piVar1[4] < uVar8) {
        piVar1[4] = uVar8;
        puVar2 = puVar2 + 2;
        *puVar2 = *puVar2 + 1;
      }
      *param_6 = (char)piVar7[0x10];
      return *piVar1;
    }
    FUN_005bdf60();
    cVar4 = FUN_005bf270(piVar7,auStack_7c,&iStack_80);
    if (cVar4 != '\0') {
      if ((uStack_14 & 0x400000) == 0) {
        uStack_78 = 0x1007;
        uStack_14 = 0x1000;
      }
      else {
        uStack_78 = 0x21007;
        uStack_14 = 0x401008;
      }
      uStack_14 = uStack_14 | (-(uint)(*(char *)(param_1 + 0x1c) != '\0') & 0x3800) + 0x800;
      cVar4 = FUN_005bed60(piVar7,piVar1,auStack_7c,iStack_80);
      if (cVar4 != '\0') {
        *param_5 = 1;
        goto LAB_005bf6ee;
      }
    }
  }
  else if (*(int *)(iVar6 + 0x40) != 0) {
    return *(int *)(*(int *)(iVar6 + 0x40) + 0xc);
  }
  return 0;
}


