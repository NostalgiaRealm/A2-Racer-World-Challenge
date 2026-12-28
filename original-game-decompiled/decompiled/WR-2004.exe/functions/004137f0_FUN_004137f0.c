
/* ==== FUN_004137f0 @ 004137f0 ==== 
 * signature: undefined FUN_004137f0(void)
 * body: 004137f0-004140d7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004137f0(int param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  undefined *puVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  int local_7c;
  undefined1 local_70 [4];
  undefined1 local_6c [4];
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined4 uStack_60;
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [8];
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [8];
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  *(undefined4 *)(param_1 + 0x278) = 0;
  FUN_00475cf0();
  FUN_00475d20(&DAT_0062cdd8);
  FUN_00475d20(&DAT_00654ebc);
  iVar3 = thunk_FUN_00480530();
  if (*(char *)(iVar3 + 0x440) != '\0') {
    piVar5 = *(int **)(param_1 + 500);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      for (puVar4 = (undefined *)(**(code **)(*piVar5 + 0x44))(); puVar4 != (undefined *)0x0;
          puVar4 = *(undefined **)(puVar4 + 4)) {
        if (puVar4 == &DAT_00655fe4) goto LAB_00413886;
      }
      piVar5 = (int *)0x0;
    }
LAB_00413886:
    (**(code **)(*piVar5 + 0x94))(0);
    piVar5 = *(int **)(param_1 + 0x208);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      for (puVar4 = (undefined *)(**(code **)(*piVar5 + 0x44))(); puVar4 != (undefined *)0x0;
          puVar4 = *(undefined **)(puVar4 + 4)) {
        if (puVar4 == &DAT_00655fe4) goto LAB_004138cb;
      }
      piVar5 = (int *)0x0;
    }
LAB_004138cb:
    (**(code **)(*piVar5 + 0x94))(0);
    piVar5 = *(int **)(param_1 + 0x21c);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      for (puVar4 = (undefined *)(**(code **)(*piVar5 + 0x44))(); puVar4 != (undefined *)0x0;
          puVar4 = *(undefined **)(puVar4 + 4)) {
        if (puVar4 == &DAT_00655fe4) goto LAB_00413910;
      }
      piVar5 = (int *)0x0;
    }
LAB_00413910:
    (**(code **)(*piVar5 + 0x94))(0);
    piVar5 = *(int **)(param_1 + 0x230);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      for (puVar4 = (undefined *)(**(code **)(*piVar5 + 0x44))(); puVar4 != (undefined *)0x0;
          puVar4 = *(undefined **)(puVar4 + 4)) {
        if (puVar4 == &DAT_00655fe4) goto LAB_00413955;
      }
      piVar5 = (int *)0x0;
    }
LAB_00413955:
    (**(code **)(*piVar5 + 0x94))(0);
    piVar5 = *(int **)(param_1 + 600);
    if (piVar5 == (int *)0x0) {
      (**(code **)(_DAT_00000000 + 0x94))(0);
    }
    else {
      for (puVar4 = (undefined *)(**(code **)(*piVar5 + 0x44))(); puVar4 != (undefined *)0x0;
          puVar4 = *(undefined **)(puVar4 + 4)) {
        if (puVar4 == &DAT_00655fe4) {
          bVar2 = 1;
          goto LAB_00413986;
        }
      }
      bVar2 = 0;
LAB_00413986:
      (**(code **)(*(int *)(-(uint)bVar2 & (uint)piVar5) + 0x94))(0);
    }
    goto LAB_004140b3;
  }
  if (*(int *)(iVar3 + 0xf88) == 0) {
    uVar6 = FUN_00475330(local_24,&PTR_DAT_0062cdcc,*(undefined4 *)(iVar3 + 0x408));
    uVar6 = FUN_005170e7(0x7ec,uVar6);
    uVar6 = FUN_00475c40(local_28,uVar6);
    FUN_00475eb0(uVar6);
    FUN_00475e70();
    FUN_00475e70();
    piVar5 = *(int **)(param_1 + 0x21c);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      for (puVar4 = (undefined *)(**(code **)(*piVar5 + 0x44))(); puVar4 != (undefined *)0x0;
          puVar4 = *(undefined **)(puVar4 + 4)) {
        if (puVar4 == &DAT_00655fe4) goto LAB_00413dfc;
      }
      piVar5 = (int *)0x0;
    }
LAB_00413dfc:
    FUN_00517146(piVar5,local_7c + 6);
    FUN_00475f00(&DAT_00654ebc);
    uVar6 = FUN_00503500();
    piVar7 = (int *)FUN_0051704f(auStack_20,uVar6);
    piVar5 = *(int **)(param_1 + 0x230);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      for (puVar4 = (undefined *)(**(code **)(*piVar5 + 0x44))(); puVar4 != (undefined *)0x0;
          puVar4 = *(undefined **)(puVar4 + 4)) {
        if (puVar4 == &DAT_00655fe4) goto LAB_00413e6b;
      }
      piVar5 = (int *)0x0;
    }
LAB_00413e6b:
    FUN_00517146(piVar5,*piVar7 + 6);
    FUN_00475e70();
    iVar1 = *(int *)(iVar3 + 0x404);
    if (iVar1 == 0) {
      uVar6 = FUN_005170e7(0x7e9);
      piVar7 = (int *)FUN_00475330(auStack_4,uVar6);
      piVar5 = *(int **)(param_1 + 0x208);
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        for (puVar4 = (undefined *)(**(code **)(*piVar5 + 0x44))(); puVar4 != (undefined *)0x0;
            puVar4 = *(undefined **)(puVar4 + 4)) {
          if (puVar4 == &DAT_00655fe4) goto LAB_0041404a;
        }
        piVar5 = (int *)0x0;
      }
LAB_0041404a:
      FUN_00517146(piVar5,*piVar7 + 6);
    }
    else if (iVar1 == 1) {
      uVar6 = FUN_005170e7(0x7ea);
      piVar7 = (int *)FUN_00475330(auStack_18,uVar6);
      piVar5 = *(int **)(param_1 + 0x208);
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        for (puVar4 = (undefined *)(**(code **)(*piVar5 + 0x44))(); puVar4 != (undefined *)0x0;
            puVar4 = *(undefined **)(puVar4 + 4)) {
          if (puVar4 == &DAT_00655fe4) goto LAB_00413f54;
        }
        piVar5 = (int *)0x0;
      }
LAB_00413f54:
      FUN_00517146(piVar5,*piVar7 + 6);
      FUN_00475e70();
      uStack_60 = *(undefined4 *)(iVar3 + 0x42c);
      uVar6 = FUN_00516de5(auStack_8,uStack_60);
      puVar10 = auStack_14;
      uVar8 = FUN_00475d20(&DAT_0062cdd4);
      uVar8 = FUN_005170e7(0xbf6,uVar8,puVar10,uVar6);
      FUN_00475c40(auStack_10,uVar8);
      uVar6 = FUN_00475820(puVar10,uVar6);
      FUN_00475f90(uVar6);
      FUN_00475e70();
      FUN_00475e70();
      FUN_00475e70();
    }
    else {
      if (iVar1 != 2) goto LAB_00414065;
      uVar6 = FUN_005170e7(0x7eb);
      piVar7 = (int *)FUN_00475330(auStack_1c,uVar6);
      piVar5 = *(int **)(param_1 + 0x208);
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        for (puVar4 = (undefined *)(**(code **)(*piVar5 + 0x44))(); puVar4 != (undefined *)0x0;
            puVar4 = *(undefined **)(puVar4 + 4)) {
          if (puVar4 == &DAT_00655fe4) goto LAB_00413eec;
        }
        piVar5 = (int *)0x0;
      }
LAB_00413eec:
      FUN_00517146(piVar5,*piVar7 + 6);
    }
LAB_00414060:
    FUN_00475e70();
  }
  else if (*(int *)(iVar3 + 0xf88) == 1) {
    uVar6 = FUN_005170e7(0xbe6,*(int *)(iVar3 + 0x5e4) + 1,
                         *(int *)(*(int *)(iVar3 + 0x5e4) * 0xe0 + iVar3 + 0x5f4) + 1);
    piVar7 = (int *)FUN_00475330(local_6c,uVar6);
    piVar5 = *(int **)(param_1 + 0x208);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      for (puVar4 = (undefined *)(**(code **)(*piVar5 + 0x44))(); puVar4 != (undefined *)0x0;
          puVar4 = *(undefined **)(puVar4 + 4)) {
        if (puVar4 == &DAT_00655fe4) goto LAB_00413a43;
      }
      piVar5 = (int *)0x0;
    }
LAB_00413a43:
    FUN_00517146(piVar5,*piVar7 + 6);
    FUN_00475e70();
    uVar6 = FUN_005170e7(0xbe7,*(int *)(iVar3 + 0xfb0) + 1,*(undefined2 *)(iVar3 + 0xfb8));
    piVar7 = (int *)FUN_00475330(auStack_68,uVar6);
    piVar5 = *(int **)(param_1 + 0x21c);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      for (puVar4 = (undefined *)(**(code **)(*piVar5 + 0x44))(); puVar4 != (undefined *)0x0;
          puVar4 = *(undefined **)(puVar4 + 4)) {
        if (puVar4 == &DAT_00655fe4) goto LAB_00413ac1;
      }
      piVar5 = (int *)0x0;
    }
LAB_00413ac1:
    FUN_00517146(piVar5,*piVar7 + 6);
    FUN_00475e70();
    piVar7 = (int *)FUN_0051704f(auStack_64,
                                 *(undefined4 *)
                                  (*(int *)(*(int *)(iVar3 + 0xfb4) + *(int *)(iVar3 + 0xfb0) * 4) +
                                  4));
    piVar5 = *(int **)(param_1 + 0x230);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      for (puVar4 = (undefined *)(**(code **)(*piVar5 + 0x44))(); puVar4 != (undefined *)0x0;
          puVar4 = *(undefined **)(puVar4 + 4)) {
        if (puVar4 == &DAT_00655fe4) goto LAB_00413b32;
      }
      piVar5 = (int *)0x0;
    }
LAB_00413b32:
    FUN_00517146(piVar5,*piVar7 + 6);
    FUN_00475e70();
    if (*(int *)(iVar3 + 0x404) != 0) {
      if (*(int *)(iVar3 + 0x404) == 1) {
        uStack_60 = *(undefined4 *)(iVar3 + 0x42c);
        uVar6 = FUN_00516de5(auStack_50,uStack_60);
        puVar10 = auStack_5c;
        uVar8 = FUN_00475d20(&DAT_0062cdd4);
        uVar8 = FUN_005170e7(0xbf6,uVar8,puVar10,uVar6);
        FUN_00475c40(auStack_58,uVar8);
        uVar6 = FUN_00475820(puVar10,uVar6);
        FUN_00475f90(uVar6);
        FUN_00475e70();
        FUN_00475e70();
        FUN_00475e70();
        goto LAB_00414060;
      }
      goto LAB_00414065;
    }
    iVar3 = FUN_00506140(1);
    switch(*(undefined4 *)(iVar3 + 0x40)) {
    case 1:
      uVar8 = 0xbc7;
      break;
    case 2:
      uVar8 = 0xbc8;
      break;
    case 3:
      uVar8 = 0xbc9;
      break;
    case 4:
      uVar8 = 0xbca;
      break;
    default:
      uVar8 = 0xffffffff;
      uVar6 = FUN_00475d20(&DAT_0062cdd0);
      uVar6 = FUN_005170e7(0xbf4,uVar6);
      uVar6 = FUN_00475c40(auStack_40,uVar6);
      FUN_00475eb0(uVar6);
      FUN_00475e70();
      goto LAB_00413cb6;
    }
    uVar6 = FUN_005170e7(uVar8);
    puVar10 = auStack_4c;
    uVar9 = FUN_00475d20(&DAT_0062cdd4);
    uVar9 = FUN_005170e7(0xbf4,uVar9,puVar10,uVar6);
    FUN_00475c40(auStack_48,uVar9);
    uVar6 = FUN_004758b0(puVar10,uVar6);
    FUN_00475eb0(uVar6);
    FUN_00475e70();
    FUN_00475e70();
LAB_00413cb6:
    FUN_00475e70();
    uVar6 = FUN_00475820(auStack_38,local_70);
    FUN_00475f90(uVar6);
    FUN_00475e70();
    uVar6 = __ftol();
    switch(uVar6) {
    case 1:
      uVar8 = 0xbf7;
      break;
    case 2:
      uVar8 = 0xbf8;
      break;
    case 3:
      uVar8 = 0xbf9;
      break;
    case 4:
      uVar8 = 0xbfa;
    }
    uVar6 = FUN_005170e7(uVar8);
    puVar10 = auStack_34;
    uVar8 = FUN_00475d20(&DAT_0062cdd4);
    uVar8 = FUN_005170e7(0xbf5,uVar8,puVar10,uVar6);
    FUN_00475c40(auStack_30,uVar8);
    uVar6 = FUN_004758b0(puVar10,uVar6);
    FUN_00475f90(uVar6);
    FUN_00475e70();
    FUN_00475e70();
    goto LAB_00414060;
  }
LAB_00414065:
  piVar5 = *(int **)(param_1 + 600);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    for (puVar4 = (undefined *)(**(code **)(*piVar5 + 0x44))(); puVar4 != (undefined *)0x0;
        puVar4 = *(undefined **)(puVar4 + 4)) {
      if (puVar4 == &DAT_00655fe4) goto LAB_004140a2;
    }
    piVar5 = (int *)0x0;
  }
LAB_004140a2:
  FUN_00517146(piVar5,local_7c + 6);
LAB_004140b3:
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  return;
}


