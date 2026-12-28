
/* ==== FUN_004469b0 @ 004469b0 ==== 
 * signature: undefined FUN_004469b0(void)
 * body: 004469b0-00446baf
 */

void __thiscall FUN_004469b0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  float10 fVar11;
  
  *(uint *)(param_1 + 0x48) = param_2 + 3U & 0xfffffffc;
  *(int *)(param_1 + 0x44) = param_2;
  *(int *)(param_1 + 0x4c) = param_2;
  *(int *)(param_1 + 0x94) = param_2;
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x40)) {
    do {
      *(undefined4 *)(*(int *)(param_1 + 0x2c) + iVar6 * 4) = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_1 + 0x40));
  }
  iVar6 = FUN_004467c0();
  if (iVar6 == 1) {
    *(undefined4 *)(param_1 + 0x68) = 0;
    while( true ) {
      iVar6 = *(int *)(param_1 + 0x94) + -1;
      while (-1 < iVar6) {
        iVar6 = iVar6 + -1;
        *(undefined4 *)(*(int *)(param_1 + 0x8c) + 4 + iVar6 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0x80) + 4 + iVar6 * 4);
      }
      iVar6 = *(int *)(param_1 + 0x94) + -1;
      while (-1 < iVar6) {
        fVar11 = (float10)FUN_00446760(*(int *)(param_1 + 0x70) +
                                       *(int *)(param_1 + 0x90) * iVar6 * 4,
                                       *(undefined4 *)(param_1 + 0x8c),
                                       *(undefined4 *)(param_1 + 0x94),1);
        iVar6 = iVar6 + -1;
        *(float *)(*(int *)(param_1 + 0x88) + 4 + iVar6 * 4) = (float)fVar11;
      }
      iVar6 = *(int *)(param_1 + 0x94) + -1;
      while (-1 < iVar6) {
        fVar5 = 0.0;
        iVar7 = *(int *)(param_1 + 0x94) + -1;
        if (iVar6 < iVar7) {
          pfVar9 = (float *)(*(int *)(param_1 + 0x88) + iVar7 * 4);
          pfVar8 = (float *)(*(int *)(param_1 + 0x74) +
                            (*(int *)(param_1 + 0x90) * iVar6 + iVar7) * 4);
          iVar7 = iVar7 - iVar6;
          do {
            fVar1 = *pfVar8;
            pfVar8 = pfVar8 + -1;
            fVar2 = *pfVar9;
            pfVar9 = pfVar9 + -1;
            iVar7 = iVar7 + -1;
            fVar5 = fVar1 * fVar2 + fVar5;
          } while (iVar7 != 0);
        }
        fVar5 = *(float *)(*(int *)(param_1 + 0x88) + iVar6 * 4) - fVar5;
        iVar7 = iVar6 * 4;
        iVar6 = iVar6 + -1;
        *(float *)(*(int *)(param_1 + 0x88) + iVar7) = fVar5;
        *(float *)(*(int *)(param_1 + 0x84) + 4 + iVar6 * 4) = fVar5;
      }
      iVar6 = 0;
      if (0 < *(int *)(param_1 + 0x44)) {
        do {
          *(undefined4 *)
           (*(int *)(param_1 + 0x2c) + *(int *)(*(int *)(param_1 + 0x34) + iVar6 * 4) * 4) =
               *(undefined4 *)(*(int *)(param_1 + 0x84) + iVar6 * 4);
          iVar6 = iVar6 + 1;
        } while (iVar6 < *(int *)(param_1 + 0x44));
      }
      FUN_004468c0();
      iVar6 = *(int *)(param_1 + 0x44);
      do {
        iVar6 = iVar6 + -1;
        if (iVar6 < 0) {
          return;
        }
        iVar7 = *(int *)(*(int *)(param_1 + 0x34) + iVar6 * 4);
      } while (0.0 <= *(float *)(*(int *)(param_1 + 0x1c) + iVar7 * 4));
      *(undefined4 *)(*(int *)(param_1 + 0x1c) + iVar7 * 4) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x2c) + iVar7 * 4) = 0;
      iVar10 = *(int *)(param_1 + 0x44) + -1;
      *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + -1;
      iVar7 = *(int *)(param_1 + 0x34);
      *(int *)(param_1 + 0x44) = iVar10;
      iVar3 = *(int *)(iVar7 + iVar6 * 4);
      iVar4 = *(int *)(iVar7 + iVar10 * 4);
      *(int *)(iVar7 + iVar10 * 4) = iVar3;
      *(int *)(*(int *)(param_1 + 0x34) + iVar6 * 4) = iVar4;
      *(int *)(*(int *)(param_1 + 0x38) + iVar3 * 4) = iVar10;
      *(int *)(*(int *)(param_1 + 0x38) + iVar4 * 4) = iVar6;
      if (*(int *)(param_1 + 0x68) == 0) {
        iVar6 = FUN_00447a30(iVar6);
        if (iVar6 != 1) {
          *(undefined4 *)(param_1 + 0x68) = 2;
        }
      }
      else {
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + -1;
      }
      if (0 < *(int *)(param_1 + 0x68)) break;
      iVar6 = 0;
      if (0 < *(int *)(param_1 + 0x44)) {
        do {
          *(undefined4 *)(*(int *)(param_1 + 0x80) + iVar6 * 4) =
               *(undefined4 *)
                (*(int *)(param_1 + 0x14) + *(int *)(*(int *)(param_1 + 0x34) + iVar6 * 4) * 4);
          iVar6 = iVar6 + 1;
        } while (iVar6 < *(int *)(param_1 + 0x44));
      }
    }
    iVar6 = 0;
    if (0 < *(int *)(param_1 + 0x3c)) {
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x24) + iVar6 * 4) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x1c) + iVar6 * 4) = 0;
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(param_1 + 0x3c));
    }
  }
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  return;
}


