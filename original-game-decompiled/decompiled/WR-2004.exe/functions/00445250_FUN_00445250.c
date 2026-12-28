
/* ==== FUN_00445250 @ 00445250 ==== 
 * signature: undefined FUN_00445250(void)
 * body: 00445250-00445461
 */

void __thiscall FUN_00445250(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  float10 fVar10;
  
  *(uint *)(param_1 + 0x48) = param_2 + 3U & 0xfffffffc;
  *(int *)(param_1 + 0x44) = param_2;
  *(int *)(param_1 + 0x4c) = param_2;
  *(int *)(param_1 + 0x94) = param_2;
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x40)) {
    do {
      *(undefined4 *)(*(int *)(param_1 + 0x2c) + iVar4 * 4) = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x40));
  }
  iVar4 = FUN_00445050();
  if (iVar4 == 1) {
    *(undefined4 *)(param_1 + 0x68) = 0;
LAB_004452a4:
    iVar4 = *(int *)(param_1 + 0x94) + -1;
    while (-1 < iVar4) {
      iVar4 = iVar4 + -1;
      *(undefined4 *)(*(int *)(param_1 + 0x8c) + 4 + iVar4 * 4) =
           *(undefined4 *)(*(int *)(param_1 + 0x80) + 4 + iVar4 * 4);
    }
    iVar4 = *(int *)(param_1 + 0x94);
    while (iVar4 = iVar4 + -1, -1 < iVar4) {
      fVar10 = (float10)FUN_00444ff0(*(int *)(param_1 + 0x70) + *(int *)(param_1 + 0x90) * iVar4 * 4
                                     ,*(undefined4 *)(param_1 + 0x8c),
                                     *(undefined4 *)(param_1 + 0x94),1);
      *(float *)(*(int *)(param_1 + 0x88) + iVar4 * 4) = (float)fVar10;
    }
    iVar4 = *(int *)(param_1 + 0x94) + -1;
    while (-1 < iVar4) {
      fVar3 = 0.0;
      iVar5 = *(int *)(param_1 + 0x94) + -1;
      if (iVar4 < iVar5) {
        pfVar8 = (float *)(*(int *)(param_1 + 0x88) + iVar5 * 4);
        iVar6 = iVar5 - iVar4;
        pfVar7 = (float *)(*(int *)(param_1 + 0x74) + (*(int *)(param_1 + 0x90) * iVar4 + iVar5) * 4
                          );
        do {
          fVar1 = *pfVar8;
          pfVar8 = pfVar8 + -1;
          iVar6 = iVar6 + -1;
          fVar3 = fVar1 * *pfVar7 + fVar3;
          pfVar7 = pfVar7 + -1;
        } while (iVar6 != 0);
      }
      fVar3 = *(float *)(*(int *)(param_1 + 0x88) + iVar4 * 4) - fVar3;
      iVar5 = iVar4 * 4;
      iVar4 = iVar4 + -1;
      *(float *)(*(int *)(param_1 + 0x88) + iVar5) = fVar3;
      *(float *)(*(int *)(param_1 + 0x84) + 4 + iVar4 * 4) = fVar3;
    }
    iVar4 = 0;
    if (0 < *(int *)(param_1 + 0x44)) {
      do {
        *(undefined4 *)
         (*(int *)(param_1 + 0x2c) + *(int *)(*(int *)(param_1 + 0x34) + iVar4 * 4) * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0x84) + iVar4 * 4);
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(param_1 + 0x44));
    }
    FUN_00445160();
    iVar4 = *(int *)(param_1 + 0x44);
    do {
      iVar4 = iVar4 + -1;
      if (iVar4 < 0) {
        return;
      }
      iVar5 = *(int *)(*(int *)(param_1 + 0x34) + iVar4 * 4);
    } while (0.0 <= *(float *)(*(int *)(param_1 + 0x1c) + iVar5 * 4));
    *(undefined4 *)(*(int *)(param_1 + 0x1c) + iVar5 * 4) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x2c) + iVar5 * 4) = 0;
    iVar9 = *(int *)(param_1 + 0x44) + -1;
    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + -1;
    iVar5 = *(int *)(param_1 + 0x34);
    *(int *)(param_1 + 0x44) = iVar9;
    iVar6 = *(int *)(iVar5 + iVar4 * 4);
    iVar2 = *(int *)(iVar5 + iVar9 * 4);
    *(int *)(iVar5 + iVar9 * 4) = iVar6;
    *(int *)(*(int *)(param_1 + 0x34) + iVar4 * 4) = iVar2;
    *(int *)(*(int *)(param_1 + 0x38) + iVar6 * 4) = iVar9;
    *(int *)(*(int *)(param_1 + 0x38) + iVar2 * 4) = iVar4;
    if (*(int *)(param_1 + 0x68) == 0) {
      iVar4 = FUN_00446350(iVar4);
      if (iVar4 != 1) {
        *(undefined4 *)(param_1 + 0x68) = 2;
LAB_004453f8:
        iVar4 = 0;
        if (0 < *(int *)(param_1 + 0x3c)) {
          do {
            *(undefined4 *)(*(int *)(param_1 + 0x24) + iVar4 * 4) = 0;
            *(undefined4 *)(*(int *)(param_1 + 0x1c) + iVar4 * 4) = 0;
            iVar4 = iVar4 + 1;
          } while (iVar4 < *(int *)(param_1 + 0x3c));
        }
        goto LAB_00445415;
      }
    }
    else {
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + -1;
    }
    if (0 < *(int *)(param_1 + 0x68)) goto LAB_004453f8;
    iVar4 = 0;
    if (0 < *(int *)(param_1 + 0x44)) {
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x80) + iVar4 * 4) =
             *(undefined4 *)
              (*(int *)(param_1 + 0x14) + *(int *)(*(int *)(param_1 + 0x34) + iVar4 * 4) * 4);
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(param_1 + 0x44));
    }
    goto LAB_004452a4;
  }
LAB_00445415:
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  return;
}


