
/* ==== FUN_004f7ef0 @ 004f7ef0 ==== 
 * signature: undefined FUN_004f7ef0(void)
 * body: 004f7ef0-004f8170
 */

int FUN_004f7ef0(byte *param_1,undefined4 param_2)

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
  int local_4;
  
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
LAB_004f7f34:
          iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_004f7f39;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar10 = bVar1 < pbVar7[1];
        if (bVar1 != pbVar7[1]) goto LAB_004f7f34;
        pbVar4 = pbVar4 + 2;
        pbVar7 = pbVar7 + 2;
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_004f7f39:
      if (iVar5 == 0) {
        if (-1 < iVar9) {
          cVar3 = FUN_004f8d90(param_2);
          if (cVar3 != '\0') {
            return 0;
          }
          iVar9 = thunk_FUN_00479a60(0x51c);
          if (iVar9 == 0) {
            iVar9 = 0;
          }
          else {
            iVar9 = FUN_004f8de0();
          }
          iVar5 = FUN_004f8e30(param_2,0);
          if (iVar5 < 0) {
            if (DAT_00657700 != -4) {
              _strncpy(&DAT_00657600,(char *)(iVar9 + 0xc),0xff);
              DAT_00657700 = -4;
            }
            if (iVar9 == 0) {
              return -1;
            }
            thunk_FUN_004f9130();
            thunk_FUN_00479b20(iVar9);
            return -1;
          }
          FUN_004f8ca0(param_2,iVar9,0);
          return 0;
        }
        break;
      }
      iVar9 = iVar9 + 1;
      puVar6 = puVar6 + 4;
    } while (iVar9 < DAT_006575f4);
  }
  iVar9 = thunk_FUN_00479a60(0x51c);
  if (iVar9 == 0) {
    local_4 = 0;
  }
  else {
    local_4 = FUN_004f8de0();
  }
  iVar5 = FUN_004f8e30(param_2,0);
  iVar9 = DAT_006575f4;
  if (iVar5 < 0) {
    if (DAT_00657700 != -4) {
      _strncpy(&DAT_00657600,(char *)(local_4 + 0xc),0xff);
      DAT_00657700 = -4;
    }
    if (local_4 != 0) {
      thunk_FUN_004f9130();
      thunk_FUN_00479b20(local_4);
    }
    return -1;
  }
  iVar5 = DAT_006575f4 + 1;
  if (DAT_006575f8 < iVar5) {
    FUN_004f8b60(iVar5);
  }
  iVar2 = iVar5;
  if (DAT_006575f4 < iVar5) {
    if (DAT_006575f4 < iVar5) {
      iVar8 = DAT_006575f4 << 4;
      iVar5 = iVar5 - DAT_006575f4;
      do {
        if (iVar8 + (int)DAT_006575f0 != 0) {
          FUN_004f8be0();
        }
        iVar8 = iVar8 + 0x10;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  else {
    iVar8 = iVar5;
    iVar2 = DAT_006575f4;
    if (iVar5 < DAT_006575f4) {
      do {
        FUN_004f8bc0(0);
        iVar8 = iVar8 + 1;
        iVar2 = iVar5;
      } while (iVar8 < DAT_006575f4);
    }
  }
  DAT_006575f4 = iVar2;
  FUN_004f8c60(param_1);
  FUN_004f8ca0(param_2,local_4,0);
  if (DAT_00657700 != 0) {
    _strncpy(&DAT_00657600,&DAT_00654ebc,0xff);
    DAT_00657700 = 0;
  }
  return DAT_006575f0[iVar9 * 4 + 2] + -1;
}


