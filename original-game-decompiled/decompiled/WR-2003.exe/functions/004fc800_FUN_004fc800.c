
/* ==== FUN_004fc800 @ 004fc800 ==== 
 * signature: undefined FUN_004fc800(void)
 * body: 004fc800-004fc96f
 */

int FUN_004fc800(byte *param_1,undefined4 param_2)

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
  
  iVar2 = DAT_00665b64;
  iVar9 = 0;
  puVar6 = DAT_00665b60;
  if (0 < DAT_00665b64) {
    do {
      pbVar4 = (byte *)*puVar6;
      pbVar7 = param_1;
      do {
        bVar1 = *pbVar4;
        bVar10 = bVar1 < *pbVar7;
        if (bVar1 != *pbVar7) {
LAB_004fc841:
          iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_004fc846;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar10 = bVar1 < pbVar7[1];
        if (bVar1 != pbVar7[1]) goto LAB_004fc841;
        pbVar4 = pbVar4 + 2;
        pbVar7 = pbVar7 + 2;
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_004fc846:
      if (iVar5 == 0) {
        if (-1 < iVar9) {
          cVar3 = FUN_004fd800(param_2);
          if (cVar3 == '\0') {
            FUN_004fd700(param_2,0,0);
            return 0;
          }
          return 0;
        }
        break;
      }
      iVar9 = iVar9 + 1;
      puVar6 = puVar6 + 4;
    } while (iVar9 < DAT_00665b64);
  }
  iVar9 = DAT_00665b64 + 1;
  if (DAT_00665b68 < iVar9) {
    FUN_004fd5b0(iVar9);
  }
  iVar5 = iVar9;
  if (DAT_00665b64 < iVar9) {
    if (DAT_00665b64 < iVar9) {
      iVar8 = DAT_00665b64 << 4;
      iVar9 = iVar9 - DAT_00665b64;
      do {
        if (iVar8 + (int)DAT_00665b60 != 0) {
          FUN_004fd630();
        }
        iVar8 = iVar8 + 0x10;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
  }
  else {
    iVar8 = iVar9;
    iVar5 = DAT_00665b64;
    if (iVar9 < DAT_00665b64) {
      do {
        FUN_004fd640();
        iVar8 = iVar8 + 1;
        iVar5 = iVar9;
      } while (iVar8 < DAT_00665b64);
    }
  }
  DAT_00665b64 = iVar5;
  FUN_004fd6b0(param_1);
  FUN_004fd700(param_2,0,0);
  if (DAT_00665c6c != 0) {
    _strncpy(&DAT_00665b6c,&DAT_006633a4,0xff);
    DAT_00665c6c = 0;
  }
  return DAT_00665b60[iVar2 * 4 + 2] + -1;
}


