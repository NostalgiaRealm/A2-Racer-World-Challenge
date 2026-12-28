
/* ==== FUN_004cb700 @ 004cb700 ==== 
 * signature: undefined FUN_004cb700(void)
 * body: 004cb700-004cba23
 */

/* WARNING: Removing unreachable block (ram,0x004cb9a9) */

void __thiscall FUN_004cb700(int param_1,float *param_2)

{
  int *piVar1;
  float fVar2;
  bool bVar3;
  float *pfVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  
  if (*(float *)(param_1 + 0x94) == -1.0) {
    if ((*(int *)(param_1 + 0xb4) == -0x40800000) || (*param_2 - *(float *)(param_1 + 0xb4) <= 0.1))
    goto LAB_004cba06;
    iVar7 = *(int *)(*(int *)(param_1 + 0x88) + 0x108);
    if (0 < iVar7) {
      iVar7 = (iVar7 + 1) * 0x10 + *(int *)(*(int *)(*(int *)(param_1 + 0x88) + 0xec) + 0x24);
      *(undefined4 *)(iVar7 + 0xc) = 0;
      *(undefined4 *)(iVar7 + -4) = 0;
      *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x88) + 0xec) + 0x2e) = 0xffff;
      *(undefined4 *)(param_1 + 0x94) = 0x41700000;
      *(undefined4 *)(param_1 + 0x98) = 0xbf800000;
      *(undefined4 *)(param_1 + 0x9c) = 0x3f800000;
      *(undefined1 *)(param_1 + 0xa0) = 1;
      goto LAB_004cba06;
    }
    if (*(char *)(param_1 + 0xbc) != '\0') goto LAB_004cba06;
    FUN_004a0b50(0);
  }
  else {
    fVar2 = *(float *)(param_1 + 0x9c);
    param_2 = (float *)*param_2;
    bVar3 = true;
    if (*(float *)(param_1 + 0x94) != -1.0) {
      if (*(float *)(param_1 + 0x98) == -1.0) {
        *(undefined4 *)(param_1 + 0x9c) = 0x3f800000;
        *(float *)(param_1 + 0x98) = (float)param_2 + *(float *)(param_1 + 0x94);
      }
      else if ((float)param_2 <= *(float *)(param_1 + 0x98)) {
        if (*(float *)(param_1 + 0x94) <= 0.0) {
          *(undefined4 *)(param_1 + 0x9c) = 0;
        }
        else {
          *(float *)(param_1 + 0x9c) =
               (*(float *)(param_1 + 0x98) - (float)param_2) / *(float *)(param_1 + 0x94);
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x9c) = 0;
        bVar3 = false;
      }
    }
    *(bool *)(param_1 + 0xa0) = bVar3;
    if (bVar3) {
      param_2 = *(float **)(param_1 + 0x9c);
      if ((float)param_2 < 0.7) {
        if ((fVar2 < 0.01) || ((float)param_2 < 0.01)) {
          fVar2 = 0.0;
        }
        else if (fVar2 <= 0.7) {
          fVar2 = (float)param_2 * 1.4285715 * (1.0 / (fVar2 * 1.4285715));
        }
        else {
          fVar2 = (float)param_2 * 1.4285715;
        }
        iVar7 = 0;
        if (0 < *(int *)(param_1 + 0x90)) {
          pfVar4 = (float *)(*(int *)(*(int *)(*(int *)(param_1 + 0x88) + 0xec) + 0x24) + 0xc);
          do {
            iVar7 = iVar7 + 1;
            *pfVar4 = fVar2 * *pfVar4;
            pfVar4 = pfVar4 + 4;
          } while (iVar7 < *(int *)(param_1 + 0x90));
        }
        *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x88) + 0xec) + 0x2e) = 0xffff;
        if ((fVar2 < 0.01) && (*(char *)(param_1 + 0xbc) == '\0')) {
          FUN_004a0b50(0);
          iVar7 = *(int *)(param_1 + 0x50);
          uVar5 = *(ushort *)(iVar7 + 0x44) + 1;
          if (*(ushort *)(iVar7 + 0x46) < uVar5) {
            uVar6 = FUN_00558420(uVar5);
            FUN_0048de20(uVar6);
          }
          piVar1 = (int *)(*(int *)(iVar7 + 0x40) + (uint)*(ushort *)(iVar7 + 0x44) * 4);
          if (piVar1 != (int *)0x0) {
            *piVar1 = param_1;
          }
          *(short *)(iVar7 + 0x44) = *(short *)(iVar7 + 0x44) + 1;
          *(undefined1 *)(param_1 + 0xbc) = 1;
        }
      }
      goto LAB_004cba06;
    }
    if (*(char *)(param_1 + 0xbc) != '\0') goto LAB_004cba06;
    FUN_004a0b50(0);
  }
  param_2 = (float *)param_1;
  FUN_004b6b50(&param_2);
  *(undefined1 *)(param_1 + 0xbc) = 1;
LAB_004cba06:
  *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x88) + 0xec) + 0x2e) = 0xffff;
  *(undefined1 *)(*(int *)(param_1 + 0x50) + 0x34) = 1;
  return;
}


