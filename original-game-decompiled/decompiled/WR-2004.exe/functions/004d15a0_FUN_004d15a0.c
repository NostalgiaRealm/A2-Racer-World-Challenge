
/* ==== FUN_004d15a0 @ 004d15a0 ==== 
 * signature: undefined FUN_004d15a0(void)
 * body: 004d15a0-004d176a
 */

void __thiscall FUN_004d15a0(int param_1,int param_2)

{
  undefined4 *puVar1;
  float fVar2;
  bool bVar3;
  char cVar4;
  float *pfVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  float local_c;
  undefined4 local_8;
  float local_4;
  
  local_8 = **(undefined4 **)(*(int *)(*(int *)(param_1 + 4) + 0x28) + 0x50);
  pfVar5 = (float *)(param_1 + 0x40);
  local_c = 1.4013e-44;
  if (9 < *(int *)(param_1 + 0x40)) {
    pfVar5 = &local_c;
  }
  local_4 = *pfVar5;
  bVar3 = false;
  cVar4 = FUN_004d2410(param_2,local_8);
  if (cVar4 != '\0') {
    if (*(char *)(*(int *)(param_1 + 4) + 0x264) != '\0') {
      fVar2 = *(float *)(param_1 + 0x214) * *(float *)(param_1 + 0x25c) +
              *(float *)(param_1 + 0x260);
      *(float *)(param_1 + 0x260) = fVar2;
      if (1.0 <= fVar2) {
        *(undefined1 *)(param_1 + 0x264) = 1;
        *(undefined4 *)(param_1 + 0x260) = 0x3f800000;
      }
      local_c = *(float *)(param_1 + 0x214);
      iVar9 = *(int *)(*(int *)(param_1 + 4) + 0x94);
      if (*(float *)(iVar9 + 0x15c) < local_c) {
        *(float *)(iVar9 + 0x15c) = local_c;
        *(undefined1 *)(iVar9 + 0x174) = 1;
        *(undefined4 *)(iVar9 + 0x168) = *(undefined4 *)(param_1 + 0x1fc);
        *(undefined4 *)(iVar9 + 0x16c) = *(undefined4 *)(param_1 + 0x200);
        *(undefined4 *)(iVar9 + 0x170) = *(undefined4 *)(param_1 + 0x204);
      }
      if (*(int *)(iVar9 + 200) == 1) {
        FUN_004cc7f0(local_c,(undefined4 *)(param_1 + 0x1fc));
        iVar6 = 0;
        if (*(short *)(iVar9 + 0xf0) != 0) {
          iVar8 = 0;
          do {
            *(undefined1 *)(iVar8 + 8 + *(int *)(iVar9 + 0xec)) = 1;
            iVar6 = iVar6 + 1;
            iVar8 = iVar8 + 0x2c;
          } while (iVar6 < (int)(uint)*(ushort *)(iVar9 + 0xf0));
        }
      }
      bVar3 = true;
    }
    piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x23c);
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 0x58))(param_2);
    }
    if (bVar3) {
      return;
    }
  }
  piVar7 = (int *)(param_1 + 0x40);
  param_2 = 10;
  if (9 < *(int *)(param_1 + 0x40)) {
    piVar7 = &param_2;
  }
  if ((int)local_4 < *piVar7) {
    iVar9 = ((*(int *)(param_1 + 0x40) + -1) % 10) * 0x2c;
    fVar2 = *(float *)(iVar9 + 0x28 + param_1 + 0x38);
    puVar1 = (undefined4 *)(iVar9 + 0xc + param_1 + 0x38);
    iVar9 = *(int *)(*(int *)(param_1 + 4) + 0x94);
    if (*(float *)(iVar9 + 0x15c) < fVar2) {
      *(float *)(iVar9 + 0x15c) = fVar2;
      *(undefined1 *)(iVar9 + 0x174) = 1;
      *(undefined4 *)(iVar9 + 0x168) = *puVar1;
      *(undefined4 *)(iVar9 + 0x16c) = puVar1[1];
      *(undefined4 *)(iVar9 + 0x170) = puVar1[2];
      return;
    }
  }
  return;
}


