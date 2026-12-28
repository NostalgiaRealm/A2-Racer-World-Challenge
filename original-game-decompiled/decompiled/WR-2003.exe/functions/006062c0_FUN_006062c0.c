
/* ==== FUN_006062c0 @ 006062c0 ==== 
 * signature: undefined FUN_006062c0(void)
 * body: 006062c0-00606400
 */

bool __thiscall FUN_006062c0(int *param_1,undefined4 param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  bool bVar7;
  
  FUN_004780e0(param_2);
  FUN_00477840();
  FUN_00477780();
  iVar5 = *param_1;
  pbVar1 = (byte *)(iVar5 + 6);
  pbVar6 = &DAT_006633a4;
  pbVar3 = pbVar1;
  do {
    bVar2 = *pbVar3;
    bVar7 = bVar2 < *pbVar6;
    if (bVar2 != *pbVar6) {
LAB_0060630e:
      iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      goto LAB_00606313;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar3[1];
    bVar7 = bVar2 < pbVar6[1];
    if (bVar2 != pbVar6[1]) goto LAB_0060630e;
    pbVar3 = pbVar3 + 2;
    pbVar6 = pbVar6 + 2;
  } while (bVar2 != 0);
  iVar4 = 0;
LAB_00606313:
  if (iVar4 != 0) {
    pbVar6 = &DAT_0061de68;
    pbVar3 = pbVar1;
    do {
      bVar2 = *pbVar3;
      bVar7 = bVar2 < *pbVar6;
      if (bVar2 != *pbVar6) {
LAB_00606346:
        iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_0060634b;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar3[1];
      bVar7 = bVar2 < pbVar6[1];
      if (bVar2 != pbVar6[1]) goto LAB_00606346;
      pbVar3 = pbVar3 + 2;
      pbVar6 = pbVar6 + 2;
    } while (bVar2 != 0);
    iVar4 = 0;
LAB_0060634b:
    if (iVar4 == 0) {
      param_1[1] = 1;
      return param_1[1] != 0;
    }
    if (*pbVar1 == 0x2a) {
      param_1[1] = 3;
      FUN_00477960(0,1);
      return param_1[1] != 0;
    }
    if (*(char *)(*(ushort *)(iVar5 + 2) + 5 + iVar5) == '*') {
      param_1[1] = 2;
      FUN_00477960(*(ushort *)(iVar5 + 2) - 1,1);
      return param_1[1] != 0;
    }
    iVar5 = FUN_0055a250(pbVar1,0x2a);
    if (iVar5 == 0) {
      param_1[1] = 4;
      return param_1[1] != 0;
    }
  }
  param_1[1] = 0;
  return param_1[1] != 0;
}


