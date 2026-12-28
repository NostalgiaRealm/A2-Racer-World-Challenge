
/* ==== FUN_004fd3f0 @ 004fd3f0 ==== 
 * signature: undefined FUN_004fd3f0(void)
 * body: 004fd3f0-004fd5ae
 */

undefined4 FUN_004fd3f0(undefined4 param_1,char *param_2,size_t param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  bool bVar11;
  undefined1 local_290 [16];
  undefined1 local_280 [64];
  byte local_240 [64];
  char local_200 [256];
  undefined1 local_100 [256];
  
  FUN_004fe150(param_1,local_240,local_100,local_280,local_290);
  puVar2 = DAT_00665b60;
  iVar6 = 0;
  puVar9 = DAT_00665b60;
  if (0 < DAT_00665b64) {
    do {
      pbVar3 = (byte *)*puVar9;
      pbVar7 = local_240;
      do {
        bVar1 = *pbVar3;
        bVar11 = bVar1 < *pbVar7;
        if (bVar1 != *pbVar7) {
LAB_004fd45d:
          iVar4 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
          goto LAB_004fd462;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar11 = bVar1 < pbVar7[1];
        if (bVar1 != pbVar7[1]) goto LAB_004fd45d;
        pbVar3 = pbVar3 + 2;
        pbVar7 = pbVar7 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_004fd462:
      if (iVar4 == 0) {
        if (-1 < iVar6) {
          iVar4 = DAT_00665b60[iVar6 * 4 + 2];
          iVar10 = 0;
          if (0 < iVar4) {
            iVar8 = 0;
            do {
              puVar9 = (undefined4 *)(iVar8 + puVar2[iVar6 * 4 + 1]);
              if ((*(int *)(iVar8 + 4 + puVar2[iVar6 * 4 + 1]) == 0) && (puVar9[2] == 0)) {
                FUN_005595ff(local_200,s__s_s_s_s_0064872c,*puVar9,local_100,local_280,local_290);
                iVar5 = FUN_0055912d(local_200,0);
                if (iVar5 == 0) {
                  _strncpy(param_2,local_200,param_3);
                  if (DAT_00665c6c != 0) {
                    _strncpy(&DAT_00665b6c,&DAT_006633a4,0xff);
                    DAT_00665c6c = 0;
                  }
                  return 1;
                }
              }
              iVar10 = iVar10 + 1;
              iVar8 = iVar8 + 0xc;
            } while (iVar10 < iVar4);
          }
          if (DAT_00665c6c == 0) {
            return 0;
          }
          _strncpy(&DAT_00665b6c,&DAT_006633a4,0xff);
          DAT_00665c6c = 0;
          return 0;
        }
        break;
      }
      iVar6 = iVar6 + 1;
      puVar9 = puVar9 + 4;
    } while (iVar6 < DAT_00665b64);
  }
  if (DAT_00665c6c == -2) {
    return 0;
  }
  _strncpy(&DAT_00665b6c,s_Prefix_not_defined__00648700,0xff);
  DAT_00665c6c = 0xfffffffe;
  return 0;
}


