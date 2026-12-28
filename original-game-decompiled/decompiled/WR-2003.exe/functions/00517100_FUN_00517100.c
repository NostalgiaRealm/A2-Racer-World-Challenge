
/* ==== FUN_00517100 @ 00517100 ==== 
 * signature: undefined FUN_00517100(void)
 * body: 00517100-005172c0
 */

undefined4 __fastcall FUN_00517100(int param_1)

{
  float fVar1;
  int *piVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  float *local_10;
  uint local_c;
  
  cVar6 = '\x01';
  fVar1 = *(float *)(param_1 + 0xa4);
  if (*(float *)(param_1 + 0x88) != -1.0) {
    if (*(float *)(param_1 + 0x8c) == -1.0) {
      *(undefined4 *)(param_1 + 0x90) = 0x3f800000;
      *(float *)(param_1 + 0x8c) = fVar1 + *(float *)(param_1 + 0x88);
    }
    else if (fVar1 <= *(float *)(param_1 + 0x8c)) {
      if (*(float *)(param_1 + 0x88) <= 0.0) {
        *(undefined4 *)(param_1 + 0x90) = 0;
      }
      else {
        *(float *)(param_1 + 0x90) =
             (*(float *)(param_1 + 0x8c) - fVar1) / *(float *)(param_1 + 0x88);
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x90) = 0;
      cVar6 = '\0';
    }
  }
  *(char *)(param_1 + 0x94) = cVar6;
  if (cVar6 == '\0') {
    *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0xa8);
    *(undefined4 *)(param_1 + 0x90) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x8c) = 0xbf800000;
    *(undefined1 *)(param_1 + 0x94) = 1;
  }
  fVar1 = *(float *)(*(int *)(param_1 + 0xa0) + 0x8c);
  piVar2 = *(int **)(*(int *)(param_1 + 0xa0) + 0xec);
  local_c = (uint)*(ushort *)(piVar2 + 2);
  if (local_c != 0) {
    iVar7 = 0;
    local_10 = (float *)(piVar2[7] + 8);
    do {
      iVar8 = iVar7 + *(int *)(param_1 + 0x98);
      iVar4 = __ftol();
      iVar5 = __ftol();
      iVar7 = iVar7 + 0xc;
      *local_10 = (float)(&DAT_00665d4c)[iVar4 % 0x168] * (float)(&DAT_00665d4c)[iVar5 % 0x168] *
                  *(float *)(param_1 + 0xac) + *(float *)(iVar8 + 8) + -fVar1;
      local_c = local_c - 1;
      local_10 = local_10 + 3;
    } while (local_c != 0);
  }
  uVar3 = 1;
  if (piVar2[8] != 0) {
    (**(code **)(*piVar2 + 0x34))();
    uVar3 = 3;
  }
  *(ushort *)((int)piVar2 + 0x2e) = *(ushort *)((int)piVar2 + 0x2e) | uVar3;
  return 1;
}


