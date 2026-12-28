
/* ==== FUN_004f7d70 @ 004f7d70 ==== 
 * signature: undefined FUN_004f7d70(void)
 * body: 004f7d70-004f7ee9
 */

int FUN_004f7d70(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  
  iVar2 = DAT_006575f4;
  iVar9 = 0;
  puVar6 = DAT_006575f0;
  if (0 < DAT_006575f4) {
    do {
      pbVar4 = (byte *)*puVar6;
      pbVar7 = param_1;
      do {
        bVar1 = *pbVar4;
        bVar10 = bVar1 < *pbVar7;
        if (bVar1 != *pbVar7) {
LAB_004f7db4:
          iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_004f7db9;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar10 = bVar1 < pbVar7[1];
        if (bVar1 != pbVar7[1]) goto LAB_004f7db4;
        pbVar4 = pbVar4 + 2;
        pbVar7 = pbVar7 + 2;
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_004f7db9:
      if (iVar5 == 0) {
        if (-1 < iVar9) {
          cVar3 = FUN_004f8d90(param_2);
          if (cVar3 == '\0') {
            FUN_004f8ca0(param_2,0,0);
            return 0;
          }
          return 0;
        }
        break;
      }
      iVar9 = iVar9 + 1;
      puVar6 = puVar6 + 4;
    } while (iVar9 < DAT_006575f4);
  }
  iVar9 = DAT_006575f4 + 1;
  if (DAT_006575f8 < iVar9) {
    FUN_004f8b60(iVar9);
  }
  iVar5 = iVar9;
  if (DAT_006575f4 < iVar9) {
    if (DAT_006575f4 < iVar9) {
      iVar8 = DAT_006575f4 << 4;
      iVar9 = iVar9 - DAT_006575f4;
      do {
        if (iVar8 + (int)DAT_006575f0 != 0) {
          FUN_004f8be0();
        }
        iVar8 = iVar8 + 0x10;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
  }
  else {
    iVar8 = iVar9;
    iVar5 = DAT_006575f4;
    if (iVar9 < DAT_006575f4) {
      do {
        FUN_004f8bf0();
        iVar8 = iVar8 + 1;
        iVar5 = iVar9;
      } while (iVar8 < DAT_006575f4);
    }
  }
  DAT_006575f4 = iVar5;
  FUN_004f8c60(param_1);
  FUN_004f8ca0(param_2,0,0);
  if (DAT_00657700 != 0) {
    _strncpy(&DAT_00657600,&DAT_00654ebc,0xff);
    DAT_00657700 = 0;
  }
  return DAT_006575f0[iVar2 * 4 + 2] + -1;
}


