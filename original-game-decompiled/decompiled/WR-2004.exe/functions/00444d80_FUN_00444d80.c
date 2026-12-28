
/* ==== FUN_00444d80 @ 00444d80 ==== 
 * signature: undefined FUN_00444d80(void)
 * body: 00444d80-00444fe6
 */

undefined4 __fastcall FUN_00444d80(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  float10 fVar10;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x40)) {
    do {
      *(undefined4 *)(*(int *)(param_1 + 0x20) + iVar3 * 4) = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x40));
  }
  iVar3 = *(int *)(param_1 + 0x44);
  if (iVar3 != 0) {
    if (*(int *)(param_1 + 0x68) == 0) {
      iVar5 = *(int *)(*(int *)(param_1 + 0x34) + *(int *)(param_1 + 0x4c) * 4);
      iVar4 = 0;
      if (0 < iVar3) {
        do {
          iVar3 = iVar4 * 4;
          iVar4 = iVar4 + 1;
          *(float *)(*(int *)(param_1 + 0x80) + -4 + iVar4 * 4) =
               -*(float *)(*(int *)(param_1 + 0x10) +
                          (*(int *)(*(int *)(param_1 + 0x34) + iVar3) * *(int *)(param_1 + 0x40) +
                          iVar5) * 4);
        } while (iVar4 < *(int *)(param_1 + 0x44));
      }
      iVar3 = *(int *)(param_1 + 0x94) + -1;
      while (-1 < iVar3) {
        iVar3 = iVar3 + -1;
        *(undefined4 *)(*(int *)(param_1 + 0x8c) + 4 + iVar3 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0x80) + 4 + iVar3 * 4);
      }
      iVar3 = *(int *)(param_1 + 0x94) + -1;
      while (-1 < iVar3) {
        fVar10 = (float10)FUN_00444ff0(*(int *)(param_1 + 0x70) +
                                       *(int *)(param_1 + 0x90) * iVar3 * 4,
                                       *(undefined4 *)(param_1 + 0x8c),
                                       *(undefined4 *)(param_1 + 0x94),1);
        iVar3 = iVar3 + -1;
        *(float *)(*(int *)(param_1 + 0x88) + 4 + iVar3 * 4) = (float)fVar10;
      }
      iVar3 = *(int *)(param_1 + 0x94) + -1;
      while (-1 < iVar3) {
        fVar2 = 0.0;
        iVar5 = *(int *)(param_1 + 0x94) + -1;
        if (iVar3 < iVar5) {
          pfVar9 = (float *)(*(int *)(param_1 + 0x88) + iVar5 * 4);
          iVar4 = iVar5 - iVar3;
          pfVar8 = (float *)(*(int *)(param_1 + 0x74) +
                            (*(int *)(param_1 + 0x90) * iVar3 + iVar5) * 4);
          do {
            fVar1 = *pfVar9;
            pfVar9 = pfVar9 + -1;
            iVar4 = iVar4 + -1;
            fVar2 = fVar1 * *pfVar8 + fVar2;
            pfVar8 = pfVar8 + -1;
          } while (iVar4 != 0);
        }
        fVar2 = *(float *)(*(int *)(param_1 + 0x88) + iVar3 * 4) - fVar2;
        iVar5 = iVar3 * 4;
        iVar3 = iVar3 + -1;
        *(float *)(*(int *)(param_1 + 0x88) + iVar5) = fVar2;
        *(float *)(*(int *)(param_1 + 0x84) + 4 + iVar3 * 4) = fVar2;
      }
      uVar6 = 1;
    }
    else {
      *(int *)(param_1 + 0x9c) = iVar3;
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
      *(uint *)(param_1 + 0xa0) = iVar3 + 3U & 0xfffffffc;
      iVar3 = *(int *)(*(int *)(param_1 + 0x34) + *(int *)(param_1 + 0x4c) * 4);
      iVar5 = 0;
      if (0 < *(int *)(param_1 + 0x44)) {
        do {
          iVar4 = *(int *)(*(int *)(param_1 + 0x34) + iVar5 * 4);
          *(float *)(*(int *)(param_1 + 0xa8) + iVar5 * 4) =
               -*(float *)(*(int *)(param_1 + 0x10) + (*(int *)(param_1 + 0x40) * iVar4 + iVar3) * 4
                          );
          iVar7 = 0;
          if (0 < *(int *)(param_1 + 0x44)) {
            do {
              *(undefined4 *)
               (*(int *)(param_1 + 0xa4) + (*(int *)(param_1 + 0xa0) * iVar5 + iVar7) * 4) =
                   *(undefined4 *)
                    (*(int *)(param_1 + 0x10) +
                    (*(int *)(param_1 + 0x40) * iVar4 +
                    *(int *)(*(int *)(param_1 + 0x34) + iVar7 * 4)) * 4);
              iVar7 = iVar7 + 1;
            } while (iVar7 < *(int *)(param_1 + 0x44));
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(param_1 + 0x44));
      }
      FUN_00443bb0();
      uVar6 = FUN_00443de0();
      iVar3 = 0;
      if (0 < *(int *)(param_1 + 0x44)) {
        do {
          *(undefined4 *)(*(int *)(param_1 + 0x84) + iVar3 * 4) =
               *(undefined4 *)(*(int *)(param_1 + 0xac) + iVar3 * 4);
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(param_1 + 0x44));
      }
    }
    iVar3 = 0;
    if (0 < *(int *)(param_1 + 0x44)) {
      do {
        *(undefined4 *)
         (*(int *)(param_1 + 0x20) + *(int *)(*(int *)(param_1 + 0x34) + iVar3 * 4) * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0x84) + iVar3 * 4);
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1 + 0x44));
    }
    *(undefined4 *)
     (*(int *)(param_1 + 0x20) +
     *(int *)(*(int *)(param_1 + 0x34) + *(int *)(param_1 + 0x4c) * 4) * 4) = 0x3f800000;
    return uVar6;
  }
  return 1;
}


