
/* ==== FUN_005122a0 @ 005122a0 ==== 
 * signature: undefined FUN_005122a0(void)
 * body: 005122a0-00512465
 */

undefined4 __fastcall FUN_005122a0(int param_1)

{
  float fVar1;
  int *piVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  float *local_10;
  uint local_c;
  
  cVar7 = '\x01';
  fVar1 = *(float *)(param_1 + 0xa4);
  if (*(float *)(param_1 + 0x88) != -1.0) {
    if (*(float *)(param_1 + 0x8c) == -1.0) {
      *(undefined4 *)(param_1 + 0x90) = 0x3f800000;
      *(float *)(param_1 + 0x8c) = fVar1 + *(float *)(param_1 + 0x88);
    }
    else {
      if (fVar1 <= *(float *)(param_1 + 0x8c)) {
        cVar3 = '\x01';
        if (0.0 < *(float *)(param_1 + 0x88)) {
          *(float *)(param_1 + 0x90) =
               (*(float *)(param_1 + 0x8c) - fVar1) / *(float *)(param_1 + 0x88);
          goto LAB_00512314;
        }
      }
      else {
        cVar3 = '\0';
      }
      cVar7 = cVar3;
      *(undefined4 *)(param_1 + 0x90) = 0;
    }
  }
LAB_00512314:
  *(char *)(param_1 + 0x94) = cVar7;
  if (cVar7 == '\0') {
    *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0xa8);
    *(undefined4 *)(param_1 + 0x90) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x8c) = 0xbf800000;
    *(undefined1 *)(param_1 + 0x94) = 1;
  }
  fVar1 = *(float *)(*(int *)(param_1 + 0xa0) + 0x8c);
  piVar2 = *(int **)(*(int *)(param_1 + 0xa0) + 0xec);
  local_c = (uint)*(ushort *)(piVar2 + 2);
  if (local_c != 0) {
    iVar8 = 0;
    local_10 = (float *)(piVar2[7] + 8);
    do {
      iVar9 = *(int *)(param_1 + 0x98) + iVar8;
      iVar5 = __ftol();
      iVar6 = __ftol();
      iVar8 = iVar8 + 0xc;
      *local_10 = (float)(&DAT_006577d8)[iVar5 % 0x168] * (float)(&DAT_006577d8)[iVar6 % 0x168] *
                  *(float *)(param_1 + 0xac) + *(float *)(iVar9 + 8) + -fVar1;
      local_c = local_c - 1;
      local_10 = local_10 + 3;
    } while (local_c != 0);
  }
  uVar4 = 1;
  if (piVar2[8] != 0) {
    (**(code **)(*piVar2 + 0x34))();
    uVar4 = 3;
  }
  *(ushort *)((int)piVar2 + 0x2e) = *(ushort *)((int)piVar2 + 0x2e) | uVar4;
  return 1;
}


