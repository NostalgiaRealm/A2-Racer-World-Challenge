
/* ==== FUN_00487a30 @ 00487a30 ==== 
 * signature: undefined FUN_00487a30(void)
 * body: 00487a30-00487d46
 */

void __thiscall FUN_00487a30(int param_1,int param_2)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  ushort uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  
  if (*(char *)(param_1 + 0x88) != '\0') {
    uVar11 = (uint)*(ushort *)(param_1 + 0x95);
    fVar2 = *(float *)(param_1 + 0xa0);
    iVar12 = uVar11 - *(int *)(param_1 + 0x9c);
    fVar3 = *(float *)(param_1 + 0x8c);
    fVar4 = *(float *)(param_1 + 0xa8);
    fVar5 = *(float *)(param_1 + 0x80);
    iVar13 = thunk_FUN_00479a60(0x70);
    if (iVar13 == 0) {
      iVar13 = 0;
    }
    else {
      iVar13 = FUN_00483320(*(undefined4 *)(param_1 + 0xb0));
      if (iVar13 != 0) {
        *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
      }
    }
    uVar6 = *(undefined4 *)(param_1 + 0x8c);
    uVar15 = *(undefined4 *)(param_1 + 0x6c);
    uVar8 = *(undefined4 *)(param_1 + 0x70);
    uVar9 = *(undefined4 *)(param_1 + 0x74);
    uVar10 = *(undefined4 *)(param_1 + 0x78);
    *(undefined4 *)(iVar13 + 0x18) = uVar6;
    FUN_00472b80(param_1 + 0x84);
    *(undefined4 *)(iVar13 + 0x18) = uVar6;
    *(undefined4 *)(iVar13 + 0x2c) = 0;
    *(undefined4 *)(iVar13 + 0x30) = 0;
    *(float *)(iVar13 + 0x10) = fVar2 + 0.05;
    *(float *)(iVar13 + 0x14) = ((fVar4 - fVar3 * 0.0333) - (float)iVar12 * fVar5) - 0.05;
    *(undefined4 *)(iVar13 + 0x34) = 0;
    *(undefined4 *)(iVar13 + 0x38) = 0x3f800000;
    *(undefined4 *)(iVar13 + 0x3c) = 0x3f800000;
    *(undefined4 *)(iVar13 + 0x40) = 0;
    *(undefined4 *)(iVar13 + 0x4c) = uVar15;
    *(undefined4 *)(iVar13 + 0x50) = uVar8;
    *(undefined4 *)(iVar13 + 0x54) = uVar9;
    *(undefined4 *)(iVar13 + 0x58) = uVar10;
    *(undefined4 *)(iVar13 + 0x24) = 0;
    *(undefined4 *)(iVar13 + 0x28) = 0;
    *(undefined4 *)(iVar13 + 0x44) = 0;
    if (*(int *)(iVar13 + 8) == 0) {
      FUN_00484370();
    }
    FUN_00484760(param_2);
    *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
    uVar6 = *(undefined4 *)(param_1 + 0x54);
    *(undefined4 *)(iVar13 + 0x68) = uVar6;
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
    param_2 = iVar13;
    FUN_004ddcc0(&param_2);
    if (param_2 != 0) {
      FUN_00401e10();
    }
    uVar14 = *(ushort *)(param_1 + 0x95) + 1;
    if (*(ushort *)(param_1 + 0x97) < uVar14) {
      uVar15 = FUN_004bf5f0(uVar14);
      FUN_0048bc30(uVar15);
    }
    puVar1 = (undefined4 *)(*(int *)(param_1 + 0x91) + (uint)*(ushort *)(param_1 + 0x95) * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = uVar6;
    }
    *(short *)(param_1 + 0x95) = *(short *)(param_1 + 0x95) + 1;
    iVar17 = *(int *)(param_1 + 0x9c);
    if (((*(int *)(param_1 + 0x7c) + iVar17 < (int)uVar11) && (*(ushort *)(param_1 + 0x95) != 0)) &&
       (*(char *)(param_1 + 0x90) != '\0')) {
      iVar16 = (uint)*(ushort *)(param_1 + 0x95) - *(int *)(param_1 + 0x7c);
      *(int *)(param_1 + 0x9c) = iVar16;
      if (iVar16 < 0) {
        *(undefined4 *)(param_1 + 0x9c) = 0;
      }
      FUN_00487e30(iVar17 - *(int *)(param_1 + 0x9c));
      FUN_00487d50();
    }
    if ((*(int *)(param_1 + 0x7c) <= iVar12) && (uVar11 != 0)) {
      iVar12 = *(int *)(*(int *)(param_1 + 0x91) + *(int *)(param_1 + 0x9c) * 4);
      if (*(char *)(param_1 + 0x90) == '\0') {
        FUN_00484ba0(iVar12);
        FUN_004ddb20(*(undefined4 *)(param_1 + 0x9c),1);
      }
      else {
        FUN_004bf0d0(0);
        uVar7 = *(ushort *)(param_1 + 0x10);
        iVar17 = 0;
        if (uVar7 != 0) {
          do {
            if (*(int *)(*(int *)(*(int *)(param_1 + 0xc) + iVar17 * 4) + 0x68) == iVar12) {
              FUN_00472b80(*(int *)(param_1 + 0xc) + iVar17 * 4);
            }
            iVar17 = iVar17 + 1;
          } while (iVar17 < (int)(uint)uVar7);
        }
        FUN_004bf620(&param_2);
        FUN_0049a1e0();
        *(undefined1 *)(uVar11 + 0x65) = 0;
        FUN_00401e10();
        *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + 1;
      }
      FUN_00487e30(0xffffffff);
    }
    iVar12 = *(int *)(iVar13 + 4) + -1;
    *(int *)(iVar13 + 4) = iVar12;
    if (iVar12 == 0) {
      FUN_00401e00();
    }
  }
  return;
}


