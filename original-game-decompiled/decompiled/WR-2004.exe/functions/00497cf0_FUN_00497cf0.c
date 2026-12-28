
/* ==== FUN_00497cf0 @ 00497cf0 ==== 
 * signature: undefined FUN_00497cf0(void)
 * body: 00497cf0-00497e8b
 */

void __thiscall FUN_00497cf0(int param_1,float param_2)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_ECX;
  undefined4 *extraout_ECX_00;
  undefined4 *puVar3;
  undefined4 *unaff_EBP;
  int iVar4;
  float10 fVar5;
  
  *(float *)(param_1 + 0x10) = param_2;
  *(float *)(param_1 + 0x18) = param_2 - *(float *)(param_1 + 0x14);
  *(float *)(param_1 + 0x14) = param_2;
  iVar4 = *(int *)(param_1 + 0x34);
  iVar2 = iVar4 + (uint)*(ushort *)(param_1 + 0x38) * 4;
  for (; iVar4 != iVar2; iVar4 = iVar4 + 4) {
    FUN_0049a440(0);
  }
  iVar4 = 0;
  *(undefined2 *)(param_1 + 0x38) = 0;
  (**(code **)(**(int **)(param_1 + 0x40) + 100))(*(int **)(param_1 + 0x40));
  puVar3 = (undefined4 *)(param_1 + 0x7c);
  iVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x24))(*(int **)(param_1 + 0x3c),0x50,puVar3);
  if (iVar2 != 0) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x40) + 0x1c))(*(int **)(param_1 + 0x40));
    if (iVar2 == 0) {
      (**(code **)(**(int **)(param_1 + 0x40) + 0x24))(*(int **)(param_1 + 0x40),0x50,puVar3);
    }
    else {
      for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
    }
  }
  if (0 < *(int *)(param_1 + 0x78)) {
    do {
      if (*(char *)(param_1 + 0xac + iVar4) < '\0') {
        uVar1 = 0x3f800000;
      }
      else {
        uVar1 = 0;
      }
      fVar5 = (float10)FUN_00496570(&stack0xfffffff4,(&DAT_00632fd0)[iVar4]);
      unaff_EBP[4] = (float)fVar5;
      unaff_EBP[5] = unaff_EBP[6];
      fVar5 = (float10)FUN_004975c0(uVar1,0x3a83126f);
      fVar5 = (float10)FUN_00497640((float)fVar5,0x3a83126f);
      unaff_EBP[6] = (float)fVar5;
      fVar5 = (float10)FUN_00497750();
      if ((((float10)0.001 < fVar5) &&
          ((*(char *)(*(int *)(extraout_ECX + 0xc) + 0xc) == '\0' ||
           (*(float *)(extraout_ECX + 0x14) <= 0.001)))) ||
         ((fVar5 = (float10)FUN_00497770(), puVar3 = extraout_ECX_00, (float10)0.001 < fVar5 &&
          ((*(char *)(extraout_ECX_00[3] + 0xc) == '\0' ||
           (puVar3 = extraout_ECX_00, (float)extraout_ECX_00[6] <= 0.001)))))) {
        FUN_004ddcc0(&stack0xfffffff4);
        puVar3 = unaff_EBP;
      }
      if (puVar3 != (undefined4 *)0x0) {
        iVar2 = puVar3[1];
        puVar3[1] = iVar2 + -1;
        if (iVar2 + -1 == 0) {
          puVar3[1] = -1;
          (**(code **)*puVar3)(1);
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x78));
  }
  FUN_00497a60();
  return;
}


