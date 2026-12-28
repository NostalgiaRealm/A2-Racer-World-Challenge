
/* ==== FUN_0054db30 @ 0054db30 ==== 
 * signature: undefined FUN_0054db30(void)
 * body: 0054db30-0054e131
 */

void __thiscall FUN_0054db30(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  float unaff_EBX;
  float unaff_EBP;
  int iVar9;
  float fVar10;
  undefined4 uVar11;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  float fStack_2c;
  float fStack_28;
  float local_24;
  float local_20;
  float local_1c;
  float fStack_18;
  undefined1 auStack_14 [8];
  int iStack_c;
  float fStack_4;
  
  if (((*(char *)(param_1 + 0x35) != '\0') && (*(char *)(param_1 + 0x36) == '\0')) &&
     (*(char *)(param_1 + 0x37) == '\0')) {
    piVar1 = (int *)(param_1 + 0x18);
    iVar2 = *(int *)(param_4 + 8);
    if ((*(int *)(param_1 + 0x18) != 0) || (cVar5 = FUN_0054c120(param_2,param_4), cVar5 != '\0')) {
      *(undefined4 *)(*(int *)(*piVar1 + 8) + 0x250) = 0x3eb33333;
      iVar6 = 0;
      if (*(int *)(param_1 + 0x48) != 0) {
        iVar6 = *(int *)(*(int *)(param_1 + 0x48) + 8);
      }
      if ((*(uint *)(iVar6 + 8) >> 3 & 1) == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(iVar6 + 0x6c);
      }
      local_3c = *(float *)(iVar6 + 100);
      local_38 = *(undefined4 *)(iVar6 + 0x70);
      local_34 = *(undefined4 *)(iVar6 + 0x7c);
      local_48 = *(float *)(iVar6 + 0x68);
      local_44 = *(float *)(iVar6 + 0x74);
      local_40 = *(float *)(iVar6 + 0x80);
      fVar10 = *(float *)(iVar6 + 0x84);
      fVar3 = *(float *)(iVar6 + 0x88);
      fVar4 = *(float *)(iVar6 + 0x8c);
      FUN_004fa7b0(local_48 * 15.0,local_44 * 15.0,local_40 * 15.0);
      fVar10 = local_24 + fVar10;
      iVar6 = *(int *)(*piVar1 + 8);
      *(float *)(iVar6 + 0x50) = fVar10;
      *(float *)(iVar6 + 0x54) = fVar3 + local_20;
      *(float *)(iVar6 + 0x58) = fVar4 + local_1c;
      (**(code **)(**(int **)(*piVar1 + 8) + 0x60))(0xbf800000,1);
      FUN_004fa7b0(local_44 * -100.0,local_40 * -100.0,local_3c * -100.0);
      FUN_004fa7b0(fStack_50 * 0.0,fStack_4c * 0.0,local_48 * 0.0);
      FUN_004fa7b0(fStack_2c + unaff_EBP,unaff_EBX + fStack_28,fVar10 + local_24);
      FUN_004fa7b0(local_20 + fStack_2c,local_1c + fStack_28,fStack_18 + local_24);
      FUN_0056d9c0(auStack_14,&fStack_50);
      (**(code **)(**(int **)(*piVar1 + 8) + 0x60))(0xbf800000,1);
      iVar6 = *(int *)(param_1 + 0x30);
      if (iVar6 != 0) {
        fStack_4 = (fStack_4c * DAT_00658610 + local_48 * DAT_00658614 + local_44 * DAT_00658618) -
                   -1.0;
        if (fStack_4 < 0.0 == (fStack_4 == 0.0)) {
          if (fStack_4 < 2.0) {
            fVar10 = (fStack_4 * 0.5 + 1.0) * 0.2;
          }
          else {
            fVar10 = 0.4;
          }
        }
        else {
          fVar10 = 0.2;
        }
        *(float *)(iVar6 + 0x50) = fVar10;
        *(int *)(iVar6 + 0x54) = *(int *)(iVar6 + 0x54) + 1;
      }
      FUN_0041b2e0(*(undefined4 *)(iVar2 + 0x1b4));
      if (*(int *)(param_1 + 0x1c) != 0) {
        FUN_0041b2e0(*(undefined4 *)(iVar2 + 0x1b4));
      }
      if (*(int *)(param_1 + 0x20) != 0) {
        FUN_0041b2e0(*(undefined4 *)(iVar2 + 0x1b4));
      }
      if (*(int *)(param_1 + 0x24) != 0) {
        FUN_0041b2e0(*(undefined4 *)(iVar2 + 0x1b4));
      }
      if (*(int *)(param_1 + 0x28) != 0) {
        FUN_0041b2e0(*(undefined4 *)(iVar2 + 0x1b4));
      }
      FUN_0041b2e0(*(undefined4 *)(iVar2 + 0x180));
      FUN_0054bf40(*(undefined4 *)(*(int *)(*(int *)(iStack_c + 0xc) + 0x5c) + 8));
      FUN_0054bfd0(0x3f000000);
      if (((*(float *)(param_1 + 0x4c) == DAT_00658500) &&
          (*(float *)(param_1 + 0x50) == DAT_00658504)) &&
         ((*(float *)(param_1 + 0x54) == DAT_00658508 && (local_40 == 0.0)))) {
        fStack_4c = 0.8;
        local_48 = 0.8;
        local_44 = 0.9;
      }
      if (*(char *)(param_1 + 0x34) == '\0') {
        FUN_0056ccc0(1);
        fStack_28 = 0.0;
        local_24 = 0.0;
        local_20 = 0.0;
        (**(code **)(**(int **)(iVar2 + 0x1b4) + 0x6c))(&fStack_28);
        FUN_0056c4f0(5);
        (**(code **)(**(int **)(iVar2 + 0x1b4) + 0x6c))(&stack0xffffff98);
        uVar11 = 1;
      }
      else {
        fStack_28 = 0.0;
        local_24 = 0.0;
        local_20 = 0.0;
        (**(code **)(**(int **)(iVar2 + 0x1b4) + 0x6c))(&fStack_28);
        FUN_0056c4f0(5);
        (**(code **)(**(int **)(iVar2 + 0x1b4) + 0x3c))(*(undefined4 *)(param_1 + 0x2c));
        (**(code **)(**(int **)(iVar2 + 0x1b4) + 0x6c))(&stack0xffffff94);
        uVar11 = 5;
      }
      FUN_0056c4f0(uVar11);
      fStack_2c = 0.0;
      uStack_30 = 0;
      local_34 = 0;
      (**(code **)(**(int **)(iVar2 + 0x1b4) + 0x6c))(&local_34);
      iVar6 = *(int *)(param_1 + 0x48);
      iVar9 = 0;
      if (((iVar6 != 0) && (*(int *)(iVar6 + 8) != 0)) &&
         (*(char *)(*(int *)(iVar6 + 8) + 0x266) != '\0')) {
        iVar9 = 0;
        if (iVar6 != 0) {
          iVar9 = *(int *)(iVar6 + 8);
        }
        FUN_004cfe60(0);
      }
      uVar11 = *(undefined4 *)(param_1 + 0x14);
      fVar10 = local_1c;
      FUN_0048b790(uVar11,local_1c);
      uVar7 = FUN_00404680();
      uVar8 = extraout_ECX;
      FUN_004bf0d0(uVar7);
      FUN_0049d300(uVar8,uVar11,fVar10);
      fVar10 = local_1c;
      FUN_0048b790(local_1c);
      uVar8 = FUN_00404680();
      uVar11 = extraout_ECX_00;
      FUN_004bf0d0(uVar8);
      FUN_0049d350(uVar11,fVar10);
      fVar10 = local_1c;
      FUN_0048b790(local_1c);
      uVar8 = FUN_00404680();
      uVar11 = extraout_ECX_01;
      FUN_004bf0d0(uVar8);
      FUN_0049d3a0(uVar11,fVar10);
      if (iVar9 != 0) {
        FUN_004cfe60(1);
      }
      FUN_0054c030();
      if (*(int **)(param_1 + 0x40) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x40) + 0x1c))(local_1c,fStack_18,*piVar1);
      }
      (**(code **)(**(int **)(iVar2 + 0x1b4) + 0x3c))(0);
      if (*(char *)(param_1 + 0x34) != '\0') {
        FUN_0056c520();
      }
      if (*(int *)(param_1 + 0x24) != 0) {
        FUN_0056c520();
      }
      FUN_0056c520();
      FUN_0054bf60();
    }
  }
  return;
}


