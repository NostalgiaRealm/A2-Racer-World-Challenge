
/* ==== FUN_0049c160 @ 0049c160 ==== 
 * signature: undefined FUN_0049c160(void)
 * body: 0049c160-0049c448
 */

void __thiscall FUN_0049c160(int param_1,float param_2)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  float afStack_8 [2];
  
  fVar2 = *(float *)(param_1 + 0x14);
  *(float *)(param_1 + 0x14) = param_2;
  *(float *)(param_1 + 0x18) = param_2 - fVar2;
  *(float *)(param_1 + 0x10) = param_2;
  FUN_004b7210(*(int *)(param_1 + 0x34),
               *(int *)(param_1 + 0x34) + (uint)*(ushort *)(param_1 + 0x38) * 4);
  puVar6 = (undefined4 *)(param_1 + 0x7c);
  *(undefined2 *)(param_1 + 0x38) = 0;
  iVar4 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x24))(*(int **)(param_1 + 0x3c),0x10,puVar6);
  if (iVar4 != 0) {
    iVar4 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x1c))(*(int **)(param_1 + 0x3c));
    if (iVar4 == 0) {
      (**(code **)(**(int **)(param_1 + 0x3c) + 0x24))(*(int **)(param_1 + 0x3c),0x10,puVar6);
    }
    else {
      *puVar6 = 0;
      *(undefined4 *)(param_1 + 0x80) = 0;
      *(undefined4 *)(param_1 + 0x84) = 0;
      *(undefined4 *)(param_1 + 0x88) = 0;
    }
  }
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x74)) {
    puVar6 = &DAT_006413a8;
    do {
      uVar7 = 0x3f800000;
      if ((*(byte *)(param_1 + 0x88 + iVar4) & 0x80) == 0) {
        uVar7 = 0;
      }
      FUN_00498900(afStack_8,*puVar6);
      FUN_00499b00(uVar7);
      fVar5 = (float10)FUN_00499ba0();
      if ((((float10)0.001 < fVar5) && (fVar5 = (float10)FUN_00499bc0(), fVar5 <= (float10)0.001))
         || ((fVar5 = (float10)FUN_00499bc0(), (float10)0.001 < fVar5 &&
             (fVar5 = (float10)FUN_00499ba0(), fVar5 <= (float10)0.001)))) {
        FUN_004e2060(afStack_8);
      }
      FUN_0041bad0();
      iVar4 = iVar4 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x74));
  }
  if ((float)*(int *)(param_1 + 0x84) == 0.0) {
    afStack_8[0] = 0.0;
  }
  else {
    if ((float)*(int *)(param_1 + 0x84) < 0.0) {
      uVar7 = 0x3f800000;
      afStack_8[0] = 0.0;
      goto LAB_0049c2fe;
    }
    afStack_8[0] = 1.0;
  }
  uVar7 = 0;
LAB_0049c2fe:
  FUN_00498640(8,afStack_8[0]);
  FUN_00498640(9,uVar7);
  uVar7 = __ftol();
  *(undefined4 *)(param_1 + 0x8c) = uVar7;
  if (*(int *)(param_1 + 0x8c) < *(int *)(param_1 + 0xa4)) {
    *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0xa4);
  }
  if (*(int *)(param_1 + 0xa8) < *(int *)(param_1 + 0x8c)) {
    *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0xa8);
  }
  piVar1 = (int *)(param_1 + 0x90);
  iVar4 = __ftol();
  *piVar1 = iVar4;
  FUN_0049ba30(piVar1,*(undefined4 *)(param_1 + 0xac),*(undefined4 *)(param_1 + 0xb0));
  FUN_0049ba80((float)*(int *)(param_1 + 0x8c),(float)*piVar1);
  afStack_8[0] = *(float *)(param_1 + 0xb4) * 7.0 + 1.0;
  fVar2 = (float)*(int *)(param_1 + 0x7c) * afStack_8[0];
  FUN_0049ba50(&stack0xffffffec,(float)*(int *)(param_1 + 0xa4),(float)*(int *)(param_1 + 0xa8));
  fVar3 = (float)*(int *)(param_1 + 0x80) * afStack_8[0];
  FUN_0049ba50(&stack0xfffffff0,(float)*(int *)(param_1 + 0xac),(float)*(int *)(param_1 + 0xb0));
  FUN_0049bca0(fVar2,fVar3);
  return;
}


