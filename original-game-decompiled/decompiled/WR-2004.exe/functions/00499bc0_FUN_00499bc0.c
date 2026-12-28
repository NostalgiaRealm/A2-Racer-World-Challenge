
/* ==== FUN_00499bc0 @ 00499bc0 ==== 
 * signature: undefined FUN_00499bc0(void)
 * body: 00499bc0-00499e87
 */

void __thiscall FUN_00499bc0(int param_1,float param_2)

{
  int *piVar1;
  int *piVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  fVar3 = *(float *)(param_1 + 0x14);
  *(float *)(param_1 + 0x14) = param_2;
  *(float *)(param_1 + 0x10) = param_2;
  *(float *)(param_1 + 0x18) = param_2 - fVar3;
  FUN_004bf3a0(*(int *)(param_1 + 0x34),
               *(int *)(param_1 + 0x34) + (uint)*(ushort *)(param_1 + 0x38) * 4);
  piVar1 = (int *)(param_1 + 0x7c);
  iVar5 = 0;
  *(undefined2 *)(param_1 + 0x38) = 0;
  iVar4 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x24))(*(int **)(param_1 + 0x3c),0x10,piVar1);
  if (iVar4 != 0) {
    iVar4 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x1c))(*(int **)(param_1 + 0x3c));
    if (iVar4 == 0) {
      (**(code **)(**(int **)(param_1 + 0x3c) + 0x24))(*(int **)(param_1 + 0x3c),0x10,piVar1);
    }
    else {
      *piVar1 = 0;
      *(undefined4 *)(param_1 + 0x80) = 0;
      *(undefined4 *)(param_1 + 0x84) = 0;
      *(undefined4 *)(param_1 + 0x88) = 0;
    }
  }
  if (0 < *(int *)(param_1 + 0x74)) {
    do {
      uVar7 = 0x3f800000;
      if (-1 < *(char *)(param_1 + 0x88 + iVar5)) {
        uVar7 = 0;
      }
      FUN_00496570(&stack0xfffffff8,(&DAT_0063307c)[iVar5]);
      FUN_004976c0(uVar7);
      fVar6 = (float10)FUN_00497750();
      if (fVar6 <= (float10)0.001) {
LAB_00499ca7:
        fVar6 = (float10)FUN_00497770();
        if ((float10)0.001 < fVar6) {
          fVar6 = (float10)FUN_00497750();
          if (fVar6 <= (float10)0.001) goto LAB_00499ccb;
        }
      }
      else {
        fVar6 = (float10)FUN_00497770();
        if ((float10)0.001 < fVar6) goto LAB_00499ca7;
LAB_00499ccb:
        FUN_004ddcc0(&stack0xfffffff8);
      }
      FUN_0041b5d0();
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x74));
  }
  if ((float)*(int *)(param_1 + 0x84) == 0.0) {
    uVar7 = 0;
  }
  else {
    if ((float)*(int *)(param_1 + 0x84) < 0.0) {
      uVar8 = 0x3f800000;
      uVar7 = 0;
      goto LAB_00499d3a;
    }
    uVar7 = 0x3f800000;
  }
  uVar8 = 0;
LAB_00499d3a:
  FUN_004962c0(8,uVar7);
  FUN_004962c0(9,uVar8);
  uVar7 = __ftol();
  *(undefined4 *)(param_1 + 0x8c) = uVar7;
  if (*(int *)(param_1 + 0x8c) < *(int *)(param_1 + 0xa4)) {
    *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0xa4);
  }
  if (*(int *)(param_1 + 0xa8) < *(int *)(param_1 + 0x8c)) {
    *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0xa8);
  }
  piVar2 = (int *)(param_1 + 0x90);
  iVar4 = __ftol();
  *piVar2 = iVar4;
  FUN_00499550(piVar2,*(undefined4 *)(param_1 + 0xac),*(undefined4 *)(param_1 + 0xb0));
  FUN_004995a0((float)*(int *)(param_1 + 0x8c),(float)*piVar2);
  fVar3 = *(float *)(param_1 + 0xb4) * 7.0 + 1.0;
  iVar4 = *piVar1;
  FUN_00499570(&stack0xfffffff0,(float)*(int *)(param_1 + 0xa4),(float)*(int *)(param_1 + 0xa8));
  iVar5 = *(int *)(param_1 + 0x80);
  FUN_00499570(&stack0xfffffff8,(float)*(int *)(param_1 + 0xac),(float)*(int *)(param_1 + 0xb0));
  FUN_004997b0((float)iVar4 * fVar3,(float)iVar5 * fVar3);
  return;
}


