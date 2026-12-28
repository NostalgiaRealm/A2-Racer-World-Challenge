
/* ==== FUN_00413a20 @ 00413a20 ==== 
 * signature: undefined FUN_00413a20(void)
 * body: 00413a20-00414315
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00413a20(int param_1)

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
  FUN_00477f20();
  FUN_00477f50(&DAT_0063aea4);
  FUN_00477f50(&DAT_006633a4);
  iVar3 = thunk_FUN_004825b0();
  if (*(char *)(iVar3 + 0x440) != '\0') {
    piVar5 = *(int **)(param_1 + 500);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      for (puVar4 = (undefined *)(**(code **)(*piVar5 + 0x44))(); puVar4 != (undefined *)0x0;
          puVar4 = *(undefined **)(puVar4 + 4)) {
        if (puVar4 == &DAT_00664510) goto LAB_00413ab6;
      }
      piVar5 = (int *)0x0;
    }
LAB_00413ab6:
    (**(code **)(*piVar5 + 0x94))(0);
    piVar5 = *(int **)(param_1 + 0x208);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      for (puVar4 = (undefined *)(**(code **)(*piVar5 + 0x44))(); puVar4 != (undefined *)0x0;
          puVar4 = *(undefined **)(puVar4 + 4)) {
        if (puVar4 == &DAT_00664510) goto LAB_00413afb;
      }
      piVar5 = (int *)0x0;
    }
LAB_00413afb:
    (**(code **)(*piVar5 + 0x94))(0);
    piVar5 = *(int **)(param_1 + 0x21c);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      for (puVar4 = (undefined *)(**(code **)(*piVar5 + 0x44))(); puVar4 != (undefined *)0x0;
          puVar4 = *(undefined **)(puVar4 + 4)) {
        if (puVar4 == &DAT_00664510) goto LAB_00413b40;
      }
      piVar5 = (int *)0x0;
    }
LAB_00413b40:
    (**(code **)(*piVar5 + 0x94))(0);
    piVar5 = *(int **)(param_1 + 0x230);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      for (puVar4 = (undefined *)(**(code **)(*piVar5 + 0x44))(); puVar4 != (undefined *)0x0;
          puVar4 = *(undefined **)(puVar4 + 4)) {
        if (puVar4 == &DAT_00664510) goto LAB_00413b85;
      }
      piVar5 = (int *)0x0;
    }
LAB_00413b85:
    (**(code **)(*piVar5 + 0x94))(0);
    piVar5 = *(int **)(param_1 + 600);
    if (piVar5 == (int *)0x0) {
      (**(code **)(_DAT_00000000 + 0x94))(0);
    }
    else {
      for (puVar4 = (undefined *)(**(code **)(*piVar5 + 0x44))(); puVar4 != (undefined *)0x0;
          puVar4 = *(undefined **)(puVar4 + 4)) {
        if (puVar4 == &DAT_00664510) {
          bVar2 = 1;
          goto LAB_00413bb6;
        }
      }
      bVar2 = 0;
LAB_00413bb6:
      (**(code **)(*(int *)(-(uint)bVar2 & (uint)piVar5) + 0x94))(0);
    }
    goto LAB_004142f1;
  }
  if (*(int *)(iVar3 + 0x10a8) == 0) {
    uVar6 = FUN_004774b0(local_24,&PTR_s_CORONA_0063ae98,*(undefined4 *)(iVar3 + 0x408));
    uVar6 = FUN_0051bd7a(0x7ec,uVar6);
    uVar6 = FUN_00477e60(local_28,uVar6);
    FUN_004780e0(uVar6);
    FUN_004780a0();
    FUN_004780a0();
    piVar5 = *(int **)(param_1 + 0x21c);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      for (puVar4 = (undefined *)(**(code **)(*piVar5 + 0x44))(); puVar4 != (undefined *)0x0;
          puVar4 = *(undefined **)(puVar4 + 4)) {
        if (puVar4 == &DAT_00664510) goto LAB_0041402a;
      }
      piVar5 = (int *)0x0;
    }
LAB_0041402a:
    FUN_0051bdd9(piVar5,local_7c + 6);
    FUN_00478130(&DAT_006633a4);
    uVar6 = FUN_00554690();
    piVar7 = (int *)FUN_0051bce2(auStack_20,uVar6);
    piVar5 = *(int **)(param_1 + 0x230);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      for (puVar4 = (undefined *)(**(code **)(*piVar5 + 0x44))(); puVar4 != (undefined *)0x0;
          puVar4 = *(undefined **)(puVar4 + 4)) {
        if (puVar4 == &DAT_00664510) goto LAB_0041409d;
      }
      piVar5 = (int *)0x0;
    }
LAB_0041409d:
    FUN_0051bdd9(piVar5,*piVar7 + 6);
    FUN_004780a0();
    iVar1 = *(int *)(iVar3 + 0x404);
    if (iVar1 == 0) {
      uVar6 = FUN_0051bd7a(0x7e9);
      piVar7 = (int *)FUN_004774b0(auStack_4,uVar6);
      piVar5 = *(int **)(param_1 + 0x208);
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        for (puVar4 = (undefined *)(**(code **)(*piVar5 + 0x44))(); puVar4 != (undefined *)0x0;
            puVar4 = *(undefined **)(puVar4 + 4)) {
          if (puVar4 == &DAT_00664510) goto LAB_00414288;
        }
        piVar5 = (int *)0x0;
      }
LAB_00414288:
      FUN_0051bdd9(piVar5,*piVar7 + 6);
    }
    else if (iVar1 == 1) {
      uVar6 = FUN_0051bd7a(0x7ea);
      piVar7 = (int *)FUN_004774b0(auStack_18,uVar6);
      piVar5 = *(int **)(param_1 + 0x208);
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        for (puVar4 = (undefined *)(**(code **)(*piVar5 + 0x44))(); puVar4 != (undefined *)0x0;
            puVar4 = *(undefined **)(puVar4 + 4)) {
          if (puVar4 == &DAT_00664510) goto LAB_0041418f;
        }
        piVar5 = (int *)0x0;
      }
LAB_0041418f:
      FUN_0051bdd9(piVar5,*piVar7 + 6);
      FUN_004780a0();
      uStack_60 = *(undefined4 *)(iVar3 + 0x42c);
      uVar6 = FUN_0051ba78(auStack_8,uStack_60);
      puVar10 = auStack_14;
      uVar8 = FUN_00477f50(&DAT_0063aea0);
      uVar8 = FUN_0051bd7a(0xbf6,uVar8,puVar10,uVar6);
      FUN_00477e60(auStack_10,uVar8);
      uVar6 = FUN_004779e0(puVar10,uVar6);
      FUN_004781c0(uVar6);
      FUN_004780a0();
      FUN_004780a0();
      FUN_004780a0();
    }
    else {
      if (iVar1 != 2) goto LAB_004142a3;
      uVar6 = FUN_0051bd7a(0x7eb);
      piVar7 = (int *)FUN_004774b0(auStack_1c,uVar6);
      piVar5 = *(int **)(param_1 + 0x208);
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        for (puVar4 = (undefined *)(**(code **)(*piVar5 + 0x44))(); puVar4 != (undefined *)0x0;
            puVar4 = *(undefined **)(puVar4 + 4)) {
          if (puVar4 == &DAT_00664510) goto LAB_00414121;
        }
        piVar5 = (int *)0x0;
      }
LAB_00414121:
      FUN_0051bdd9(piVar5,*piVar7 + 6);
    }
LAB_0041429e:
    FUN_004780a0();
  }
  else if (*(int *)(iVar3 + 0x10a8) == 1) {
    uVar6 = FUN_0051bd7a(0xbe6,*(int *)(iVar3 + 0x5e4) + 1,
                         *(int *)(*(int *)(iVar3 + 0x5e4) * 0xe0 + iVar3 + 0x5f4) + 1);
    piVar7 = (int *)FUN_004774b0(local_6c,uVar6);
    piVar5 = *(int **)(param_1 + 0x208);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      for (puVar4 = (undefined *)(**(code **)(*piVar5 + 0x44))(); puVar4 != (undefined *)0x0;
          puVar4 = *(undefined **)(puVar4 + 4)) {
        if (puVar4 == &DAT_00664510) goto LAB_00413c73;
      }
      piVar5 = (int *)0x0;
    }
LAB_00413c73:
    FUN_0051bdd9(piVar5,*piVar7 + 6);
    FUN_004780a0();
    uVar6 = FUN_0051bd7a(0xbe7,*(int *)(iVar3 + 0x10d0) + 1,*(undefined2 *)(iVar3 + 0x10d8));
    piVar7 = (int *)FUN_004774b0(auStack_68,uVar6);
    piVar5 = *(int **)(param_1 + 0x21c);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      for (puVar4 = (undefined *)(**(code **)(*piVar5 + 0x44))(); puVar4 != (undefined *)0x0;
          puVar4 = *(undefined **)(puVar4 + 4)) {
        if (puVar4 == &DAT_00664510) goto LAB_00413cf1;
      }
      piVar5 = (int *)0x0;
    }
LAB_00413cf1:
    FUN_0051bdd9(piVar5,*piVar7 + 6);
    FUN_004780a0();
    piVar5 = (int *)FUN_0051bce2(auStack_64,
                                 *(undefined4 *)
                                  (*(int *)(*(int *)(iVar3 + 0x10d4) + *(int *)(iVar3 + 0x10d0) * 4)
                                  + 4));
    iVar1 = *piVar5;
    piVar5 = *(int **)(param_1 + 0x230);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      for (puVar4 = (undefined *)(**(code **)(*piVar5 + 0x44))(); puVar4 != (undefined *)0x0;
          puVar4 = *(undefined **)(puVar4 + 4)) {
        if (puVar4 == &DAT_00664510) goto LAB_00413d65;
      }
      piVar5 = (int *)0x0;
    }
LAB_00413d65:
    FUN_0051bdd9(piVar5,iVar1 + 6);
    FUN_004780a0();
    if (*(int *)(iVar3 + 0x404) != 0) {
      if (*(int *)(iVar3 + 0x404) == 1) {
        uStack_60 = *(undefined4 *)(iVar3 + 0x42c);
        uVar6 = FUN_0051ba78(auStack_50,uStack_60);
        puVar10 = auStack_5c;
        uVar8 = FUN_00477f50(&DAT_0063aea0);
        uVar8 = FUN_0051bd7a(0xbf6,uVar8,puVar10,uVar6);
        FUN_00477e60(auStack_58,uVar8);
        uVar6 = FUN_004779e0(puVar10,uVar6);
        FUN_004781c0(uVar6);
        FUN_004780a0();
        FUN_004780a0();
        FUN_004780a0();
        goto LAB_0041429e;
      }
      goto LAB_004142a3;
    }
    iVar3 = FUN_0050ad60(1);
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
      uVar6 = FUN_00477f50(&DAT_0063ae9c);
      uVar6 = FUN_0051bd7a(0xbf4,uVar6);
      uVar6 = FUN_00477e60(auStack_40,uVar6);
      FUN_004780e0(uVar6);
      FUN_004780a0();
      goto LAB_00413ee4;
    }
    uVar6 = FUN_0051bd7a(uVar8);
    puVar10 = auStack_4c;
    uVar9 = FUN_00477f50(&DAT_0063aea0);
    uVar9 = FUN_0051bd7a(0xbf4,uVar9,puVar10,uVar6);
    FUN_00477e60(auStack_48,uVar9);
    uVar6 = FUN_00477a70(puVar10,uVar6);
    FUN_004780e0(uVar6);
    FUN_004780a0();
    FUN_004780a0();
LAB_00413ee4:
    FUN_004780a0();
    uVar6 = FUN_004779e0(auStack_38,local_70);
    FUN_004781c0(uVar6);
    FUN_004780a0();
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
    uVar6 = FUN_0051bd7a(uVar8);
    puVar10 = auStack_34;
    uVar8 = FUN_00477f50(&DAT_0063aea0);
    uVar8 = FUN_0051bd7a(0xbf5,uVar8,puVar10,uVar6);
    FUN_00477e60(auStack_30,uVar8);
    uVar6 = FUN_00477a70(puVar10,uVar6);
    FUN_004781c0(uVar6);
    FUN_004780a0();
    FUN_004780a0();
    goto LAB_0041429e;
  }
LAB_004142a3:
  piVar5 = *(int **)(param_1 + 600);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    for (puVar4 = (undefined *)(**(code **)(*piVar5 + 0x44))(); puVar4 != (undefined *)0x0;
        puVar4 = *(undefined **)(puVar4 + 4)) {
      if (puVar4 == &DAT_00664510) goto LAB_004142e0;
    }
    piVar5 = (int *)0x0;
  }
LAB_004142e0:
  FUN_0051bdd9(piVar5,local_7c + 6);
LAB_004142f1:
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  return;
}


