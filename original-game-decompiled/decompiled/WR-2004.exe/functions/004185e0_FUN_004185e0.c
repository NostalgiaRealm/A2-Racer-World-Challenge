
/* ==== FUN_004185e0 @ 004185e0 ==== 
 * signature: undefined FUN_004185e0(void)
 * body: 004185e0-00418a9f
 */

void __thiscall FUN_004185e0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  int local_4;
  
  thunk_FUN_00480530();
  iVar2 = thunk_FUN_00480530();
  switch(param_2) {
  case 1:
    puVar3 = (undefined4 *)FUN_00479a60(0x40);
    if (puVar3 == (undefined4 *)0x0) break;
    uVar6 = *(undefined4 *)(param_1 + 0x24);
    FUN_00475d20(s_AppSubStateGameLoad_0062ce20);
    FUN_004ffc20(&param_2,1);
    FUN_00475e70();
    puVar3[8] = 0;
    FUN_0041b5b0(uVar6);
    FUN_00414150();
    *puVar3 = &PTR_FUN_00608d14;
    goto LAB_004188da;
  case 2:
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x10) + 0x94) = 0;
    iVar2 = *(int *)(param_1 + 0x24);
    *(undefined1 *)(iVar2 + 0x48) = 0;
    iVar2 = *(int *)(iVar2 + 0x10);
    if (iVar2 != 0) {
      *(undefined1 *)(iVar2 + 0x40) = 1;
    }
    FUN_00501fb0();
    if (*(char *)(param_1 + 0x28) == '\0') {
      FUN_004185e0(3);
      return;
    }
    iVar2 = *(int *)(param_1 + 0x24);
    iVar5 = 0;
    if (*(short *)(iVar2 + 0x5c) != 0) {
      do {
        FUN_0054a1f0(&DAT_00654e10);
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)(uint)*(ushort *)(iVar2 + 0x5c));
    }
    puVar3 = (undefined4 *)FUN_00479a60(0x24);
    if (puVar3 != (undefined4 *)0x0) {
      uVar6 = *(undefined4 *)(param_1 + 0x24);
      FUN_00475d20(s_AppStateWaitForSkip_0062cc30);
      uVar9 = 2;
LAB_004186fd:
      FUN_004ffc20(&param_2,uVar9);
      FUN_00475e70();
      FUN_0041b5b0(uVar6);
      *puVar3 = &PTR_FUN_00608bec;
      goto LAB_004188da;
    }
    break;
  case 3:
    if (*(char *)(iVar2 + 0x440) != '\0') {
      FUN_004185e0(4);
      return;
    }
    iVar2 = *(int *)(param_1 + 0x24);
    iVar5 = 0;
    if (*(short *)(iVar2 + 0x5c) != 0) {
      do {
        FUN_0054a1f0(&DAT_00654e28);
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)(uint)*(ushort *)(iVar2 + 0x5c));
    }
    puVar3 = (undefined4 *)FUN_00479a60(0x24);
    if (puVar3 != (undefined4 *)0x0) {
      uVar6 = *(undefined4 *)(param_1 + 0x24);
      FUN_00475d20(s_AppStateWaitForSkip_0062cc30);
      uVar9 = 3;
      goto LAB_004186fd;
    }
    break;
  case 4:
    iVar5 = *(int *)(param_1 + 0x24);
    iVar7 = 0;
    if (*(short *)(iVar5 + 0x5c) != 0) {
      do {
        FUN_0054a1f0(&DAT_00654cc8);
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)(uint)*(ushort *)(iVar5 + 0x5c));
    }
    if (*(char *)(iVar2 + 0x440) == '\0') {
      FUN_00502230(0x3f000000,0x3e99999a);
    }
    puVar3 = (undefined4 *)FUN_00479a60(0x24);
    if (puVar3 != (undefined4 *)0x0) {
      uVar6 = *(undefined4 *)(param_1 + 0x24);
      FUN_00475d20(s_AppStateWaitForSkip_0062cc30);
      uVar9 = 4;
      goto LAB_004186fd;
    }
    break;
  case 5:
    iVar7 = 0;
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x10) + 0x94) = 1;
    iVar5 = *(int *)(param_1 + 0x24);
    if (*(short *)(iVar5 + 0x5c) != 0) {
      do {
        FUN_0054a1f0(&DAT_00654dc0);
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)(uint)*(ushort *)(iVar5 + 0x5c));
    }
    if (*(char *)(iVar2 + 0x440) == '\0') {
      FUN_00502230(0x3f800000,0x3e99999a);
    }
    if (*(int *)(param_1 + 0x2c) == 0) {
      puVar3 = (undefined4 *)FUN_00479a60(0x44);
      if (puVar3 == (undefined4 *)0x0) break;
      uVar6 = *(undefined4 *)(param_1 + 0x24);
      FUN_00475d20(s_AppSubStateGamePlay_0062ce60);
      FUN_004ffc20(&param_2,5);
      FUN_00475e70();
      puVar3[9] = uVar6;
      puVar3[8] = 0;
      puVar3[10] = 0;
      *(undefined1 *)(puVar3 + 0xb) = 0;
      iVar2 = 2;
      do {
        FUN_00418ac0();
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      *puVar3 = &PTR_FUN_00608d3c;
      goto LAB_004188da;
    }
    iVar2 = FUN_0048b790(param_1 + 0x2c);
    goto LAB_00418a88;
  case 6:
    if (*(char *)(iVar2 + 0x440) == '\0') {
      FUN_00502230(0,0x3e99999a);
      FUN_005027f0(6,0x3ea8f5c3);
      FUN_005027f0(4,0);
      uVar6 = extraout_ECX;
      FUN_004af780(0);
      uVar9 = 0;
      piVar4 = &local_4;
      pcVar8 = s_OUTRO_0062d170;
      FUN_0040f290(piVar4,s_OUTRO_0062d170,0,uVar6);
      piVar4 = (int *)FUN_004ad5a0(piVar4,pcVar8,uVar9,uVar6);
      if (*piVar4 != 0) {
        piVar1 = (int *)(*piVar4 + 4);
        *piVar1 = *piVar1 + 1;
      }
      iVar2 = *(int *)(param_1 + 0x34);
      if ((iVar2 != 0) &&
         (iVar5 = *(int *)(iVar2 + 4) + -1, *(int *)(iVar2 + 4) = iVar5, iVar5 == 0)) {
        FUN_00401e00();
      }
      *(int *)(param_1 + 0x34) = *piVar4;
      if ((local_4 != 0) &&
         (iVar2 = *(int *)(local_4 + 4) + -1, *(int *)(local_4 + 4) = iVar2, iVar2 == 0)) {
        FUN_00401e00();
      }
      if (*(int *)(param_1 + 0x34) != 0) {
        FUN_004aedb0(0);
        FUN_00501fe0();
      }
    }
    if (*(int *)(param_1 + 0x30) == 0) {
      iVar2 = FUN_00479a60(0x50);
      if (iVar2 == 0) goto LAB_00418a81;
      iVar2 = FUN_00415460(6,*(undefined4 *)(param_1 + 0x24));
    }
    else {
      iVar2 = FUN_0048b790(param_1 + 0x30);
    }
    goto LAB_00418a88;
  case 7:
    FUN_00501fe0();
    if (*(int *)(param_1 + 0x34) != 0) {
      FUN_004aefc0();
      puVar3 = *(undefined4 **)(param_1 + 0x34);
      if ((puVar3 != (undefined4 *)0x0) &&
         (iVar2 = puVar3[1], puVar3[1] = iVar2 + -1, iVar2 + -1 == 0)) {
        puVar3[1] = 0xffffffff;
        (**(code **)*puVar3)(1);
      }
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
    thunk_FUN_00480530();
    FUN_00502950();
    FUN_005027f0(6,0x3f800000);
    FUN_005027f0(3,0x3f800000);
    FUN_005027f0(4,0x3f800000);
    iVar2 = FUN_00479a60(0x20);
    if (iVar2 == 0) {
LAB_00418a81:
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00500050(7);
    }
LAB_00418a88:
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    goto LAB_00418a8f;
  default:
    goto switchD_00418618_default;
  }
  puVar3 = (undefined4 *)0x0;
LAB_004188da:
  iVar2 = 0;
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
    FUN_004fff00(puVar3);
    return;
  }
LAB_00418a8f:
  FUN_004fff00(iVar2);
switchD_00418618_default:
  return;
}


