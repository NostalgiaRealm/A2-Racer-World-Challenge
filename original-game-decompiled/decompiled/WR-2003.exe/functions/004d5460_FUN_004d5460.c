
/* ==== FUN_004d5460 @ 004d5460 ==== 
 * signature: undefined FUN_004d5460(void)
 * body: 004d5460-004d562a
 */

void __thiscall FUN_004d5460(int param_1,int param_2)

{
  undefined4 *puVar1;
  float fVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  float *pfVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  float local_c;
  undefined4 local_8;
  float local_4;
  
  local_8 = **(undefined4 **)(*(int *)(*(int *)(param_1 + 4) + 0x28) + 0x50);
  pfVar6 = (float *)(param_1 + 0x40);
  local_c = 1.4013e-44;
  if (9 < *(int *)(param_1 + 0x40)) {
    pfVar6 = &local_c;
  }
  local_4 = *pfVar6;
  bVar4 = false;
  cVar5 = FUN_004d6350(param_2,local_8);
  if (cVar5 != '\0') {
    if (*(char *)(*(int *)(param_1 + 4) + 0x264) != '\0') {
      fVar2 = *(float *)(param_1 + 0x214) * *(float *)(param_1 + 0x25c) +
              *(float *)(param_1 + 0x260);
      *(float *)(param_1 + 0x260) = fVar2;
      if (1.0 <= fVar2) {
        *(undefined1 *)(param_1 + 0x264) = 1;
        *(undefined4 *)(param_1 + 0x260) = 0x3f800000;
      }
      local_c = *(float *)(param_1 + 0x214);
      iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x94);
      if (*(float *)(iVar3 + 0x15c) < local_c) {
        *(float *)(iVar3 + 0x15c) = local_c;
        *(undefined1 *)(iVar3 + 0x174) = 1;
        *(undefined4 *)(iVar3 + 0x168) = *(undefined4 *)(param_1 + 0x1fc);
        *(undefined4 *)(iVar3 + 0x16c) = *(undefined4 *)(param_1 + 0x200);
        *(undefined4 *)(iVar3 + 0x170) = *(undefined4 *)(param_1 + 0x204);
      }
      if (*(int *)(iVar3 + 200) == 1) {
        FUN_004d0600(local_c,(undefined4 *)(param_1 + 0x1fc));
        iVar7 = 0;
        if (*(short *)(iVar3 + 0xf0) != 0) {
          iVar9 = 0;
          do {
            *(undefined1 *)(iVar9 + 8 + *(int *)(iVar3 + 0xec)) = 1;
            iVar7 = iVar7 + 1;
            iVar9 = iVar9 + 0x2c;
          } while (iVar7 < (int)(uint)*(ushort *)(iVar3 + 0xf0));
        }
      }
      bVar4 = true;
    }
    piVar8 = *(int **)(*(int *)(param_1 + 4) + 0x23c);
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 0x58))(param_2);
    }
    if (bVar4) {
      return;
    }
  }
  piVar8 = (int *)(param_1 + 0x40);
  param_2 = 10;
  if (9 < *(int *)(param_1 + 0x40)) {
    piVar8 = &param_2;
  }
  if ((int)local_4 < *piVar8) {
    iVar7 = (*(int *)(param_1 + 0x40) + -1) % 10;
    fVar2 = *(float *)(param_1 + 0x60 + iVar7 * 0x2c);
    iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x94);
    puVar1 = (undefined4 *)(param_1 + 0x44 + iVar7 * 0x2c);
    if (*(float *)(iVar3 + 0x15c) < fVar2) {
      *(float *)(iVar3 + 0x15c) = fVar2;
      *(undefined1 *)(iVar3 + 0x174) = 1;
      *(undefined4 *)(iVar3 + 0x168) = *puVar1;
      *(undefined4 *)(iVar3 + 0x16c) = puVar1[1];
      *(undefined4 *)(iVar3 + 0x170) = puVar1[2];
      return;
    }
  }
  return;
}


