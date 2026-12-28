
/* ==== FUN_00543680 @ 00543680 ==== 
 * signature: undefined FUN_00543680(void)
 * body: 00543680-005438e5
 */

void __thiscall FUN_00543680(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48 [9];
  undefined4 local_24 [9];
  
  fVar2 = *param_2;
  if (*(char *)(param_1 + 0xa8) == '\0') {
    fVar4 = *(float *)(*(int *)(param_1 + 0x94) + 0x14);
    fVar1 = *(float *)(param_1 + 0xa4);
    while (fVar4 < (fVar2 - fVar1) - fVar4) {
      iVar6 = *(int *)(*(int *)(param_1 + 0x88) + 8);
      if ((*(uint *)(iVar6 + 8) >> 3 & 1) == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(iVar6 + 0x6c);
      }
      local_60 = *(undefined4 *)(iVar6 + 0x84);
      local_5c = *(undefined4 *)(iVar6 + 0x88);
      local_58 = *(undefined4 *)(iVar6 + 0x8c);
      iVar6 = *(int *)(*(int *)(param_1 + 0x88) + 8);
      if ((*(uint *)(iVar6 + 8) >> 3 & 1) == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(iVar6 + 0x6c);
      }
      puVar5 = (undefined4 *)(iVar6 + 0x60);
      puVar8 = local_48;
      for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar8 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar8 = puVar8 + 1;
      }
      fVar1 = *(float *)(*(int *)(param_1 + 0x94) + 0x14) / (fVar2 - *(float *)(param_1 + 0xa4));
      iVar6 = FUN_005430c0(*(ushort *)(*(int *)(param_1 + 0x94) + 0xc) - 1);
      local_54 = *(undefined4 *)(iVar6 + 0x2c);
      local_50 = *(undefined4 *)(iVar6 + 0x30);
      local_4c = *(undefined4 *)(iVar6 + 0x34);
      iVar6 = FUN_005430c0(*(ushort *)(*(int *)(param_1 + 0x94) + 0xc) - 1);
      puVar5 = (undefined4 *)(iVar6 + 8);
      puVar8 = local_24;
      for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar8 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar8 = puVar8 + 1;
      }
      FUN_00543450(fVar1,local_24,local_48);
      FUN_00543400(fVar1,&local_54,&local_60);
      puVar5 = (undefined4 *)FUN_00423d90(0x38);
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        puVar5[1] = 0;
        *puVar5 = &PTR_FUN_00614340;
        puVar8 = local_48;
        puVar9 = puVar5 + 2;
        for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        puVar5[0xb] = local_60;
        puVar5[0xc] = local_5c;
        *puVar5 = &PTR_FUN_0061c7b4;
        puVar5[0xd] = local_58;
      }
      FUN_00543000(puVar5);
      fVar1 = fVar4 + *(float *)(param_1 + 0xa4);
      *(float *)(param_1 + 0xa4) = fVar1;
    }
    return;
  }
  puVar5 = (undefined4 *)FUN_00423d90(0x38);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    iVar6 = *(int *)(*(int *)(param_1 + 0x88) + 8);
    if ((*(uint *)(iVar6 + 8) >> 3 & 1) == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(iVar6 + 0x6c);
    }
    if ((*(uint *)(iVar6 + 8) >> 3 & 1) == 0) {
      param_2 = (float *)0x0;
    }
    else {
      param_2 = *(float **)(iVar6 + 0x6c);
    }
    FUN_00405620();
    puVar5[1] = 0;
    *puVar5 = &PTR_FUN_00614340;
    puVar8 = (undefined4 *)(iVar7 + 0x60);
    puVar9 = puVar5 + 2;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    puVar5[0xb] = *(undefined4 *)((int)param_2 + 0x84);
    puVar5[0xc] = *(undefined4 *)((int)param_2 + 0x88);
    uVar3 = *(undefined4 *)((int)param_2 + 0x8c);
    *puVar5 = &PTR_FUN_0061c7b4;
    puVar5[0xd] = uVar3;
  }
  FUN_00543000(puVar5);
  *(undefined1 *)(param_1 + 0xa8) = 0;
  *(float *)(param_1 + 0xa4) = fVar2;
  return;
}


