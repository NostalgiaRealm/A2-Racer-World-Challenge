
/* ==== FUN_0042b19d @ 0042b19d ==== 
 * signature: undefined __register FUN_0042b19d(int * param_1, int * param_2, int * param_3, int * param_4, int * param_5)
 * body: 0042b19d-0042b19f
 */

void FUN_0042b19d(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  BOOL BVar5;
  int *piVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_7c;
  code *pcStack_78;
  RECT RStack_64;
  char cStack_51;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int *piStack_c;
  int *piStack_8;
  
  piStack_c = param_3;
  piStack_8 = param_2;
  bVar1 = FUN_0042adf8((int)param_1);
  if ((bVar1) && (iVar4 = FUN_00427a64((int)param_1), iVar4 != 0)) {
    (**(code **)(*param_1 + 0x40))(param_1,&RStack_64);
    (**(code **)(*param_1 + 0x84))(param_1,&RStack_64);
    pcStack_78 = (code *)0x42b1ef;
    BVar5 = IsRectEmpty(&RStack_64);
    if (BVar5 == 0) {
      iStack_18 = param_1[0xe] - (RStack_64.right - RStack_64.left);
      iStack_1c = param_1[0xf] - (RStack_64.bottom - RStack_64.top);
      if (0 < *piStack_8) {
        *piStack_8 = *piStack_8 - iStack_18;
      }
      if (0 < *piStack_c) {
        *piStack_c = *piStack_c - iStack_1c;
      }
      if (0 < *param_5) {
        *param_5 = *param_5 - iStack_18;
      }
      if (0 < *param_4) {
        *param_4 = *param_4 - iStack_1c;
      }
      pcStack_78 = thunk_FUN_00403480;
      uStack_7c = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_7c;
      iStack_24 = 0;
      iStack_34 = 0;
      iStack_28 = 0;
      iStack_38 = 0;
      iStack_2c = 0;
      iStack_3c = 0;
      iStack_30 = 0;
      iStack_40 = 0;
      iStack_14 = iStack_1c;
      iStack_10 = iStack_18;
      iVar4 = FUN_00427a64((int)param_1);
      if (-1 < iVar4 + -1) {
        iStack_20 = 0;
        do {
          piVar6 = (int *)FUN_00427a28((int)param_1,iStack_20);
          if ((*(char *)((int)piVar6 + 0x47) != '\0') ||
             (((*(byte *)(piVar6 + 8) & 0x10) != 0 && ((*(byte *)((int)piVar6 + 0x41) & 4) == 0))))
          {
            FUN_0042b120(piVar6,&iStack_44,&iStack_4c,&iStack_50,&iStack_48);
            cVar3 = *(char *)((int)piVar6 + 0x4b);
            if (cVar3 == '\0') {
              if ((*(byte *)((int)piVar6 + 0x51) & 5) == 5) {
                cStack_51 = '\x01';
                if (0 < iStack_44) {
                  iStack_44 = ((RStack_64.right - RStack_64.left) - piVar6[0xe]) - iStack_44;
                }
                if (0 < iStack_48) {
                  iStack_48 = ((RStack_64.right - RStack_64.left) + iStack_48) - piVar6[0xe];
                }
              }
              else {
                cStack_51 = '\0';
              }
            }
            else if ((byte)(cVar3 - 1U) < 2) {
              cStack_51 = '\x01';
            }
            else if (cVar3 == '\x05') {
              cStack_51 = '\x02';
            }
            else {
              cStack_51 = '\x03';
            }
            if (*(char *)((int)piVar6 + 0x4b) == '\0') {
              if ((*(byte *)((int)piVar6 + 0x51) & 10) == 10) {
                cVar3 = '\x01';
                if (0 < iStack_4c) {
                  iStack_4c = ((RStack_64.bottom - RStack_64.top) - piVar6[0xf]) - iStack_4c;
                }
                if (0 < iStack_50) {
                  iStack_50 = ((RStack_64.bottom - RStack_64.top) + iStack_50) - piVar6[0xf];
                }
              }
              else {
                cVar3 = '\0';
              }
            }
            else {
              bVar2 = *(char *)((int)piVar6 + 0x4b) - 3;
              if (bVar2 < 2) {
                cVar3 = '\x01';
              }
              else if (bVar2 == 2) {
                cVar3 = '\x02';
              }
              else {
                cVar3 = '\x03';
              }
            }
            if ((byte)(cStack_51 - 1U) < 2) {
              if (((0 < iStack_44) && (*piStack_8 < iStack_44)) &&
                 (*piStack_8 = iStack_44, iStack_24 < *piStack_8)) {
                iStack_24 = *piStack_8;
              }
              if (((0 < iStack_48) && (iStack_48 < *param_5)) &&
                 (*param_5 = iStack_48, iStack_28 < *param_5)) {
                iStack_28 = *param_5;
              }
            }
            else if (cStack_51 == '\x03') {
              iStack_34 = iStack_34 + piVar6[0xe];
              iStack_38 = iStack_38 + piVar6[0xe];
            }
            if ((byte)(cVar3 - 1U) < 2) {
              if (((0 < iStack_4c) && (*piStack_c < iStack_4c)) &&
                 (*piStack_c = iStack_4c, iStack_2c < *piStack_c)) {
                iStack_2c = *piStack_c;
              }
              if (((0 < iStack_50) && (iStack_50 < *param_4)) &&
                 (*param_4 = iStack_50, iStack_30 < *param_4)) {
                iStack_30 = *param_4;
              }
            }
            else if ((byte)(cVar3 - 1U) == 2) {
              iStack_3c = iStack_3c + piVar6[0xf];
              iStack_40 = iStack_40 + piVar6[0xf];
            }
          }
          iStack_20 = iStack_20 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      if ((0 < iStack_24) && (*piStack_8 < iStack_24 + iStack_34)) {
        *piStack_8 = iStack_24 + iStack_34;
      }
      if ((0 < iStack_28) && ((*param_5 == 0 || (*param_5 < iStack_28 + iStack_38)))) {
        *param_5 = iStack_28 + iStack_38;
      }
      if ((0 < iStack_2c) && (*piStack_c < iStack_2c + iStack_3c)) {
        *piStack_c = iStack_2c + iStack_3c;
      }
      if ((0 < iStack_30) && ((*param_4 == 0 || (*param_4 < iStack_30 + iStack_40)))) {
        *param_4 = iStack_30 + iStack_40;
      }
      *in_FS_OFFSET = uStack_7c;
      if (0 < *piStack_8) {
        *piStack_8 = *piStack_8 + iStack_10;
      }
      if (0 < *piStack_c) {
        *piStack_c = *piStack_c + iStack_14;
      }
      if (0 < *param_5) {
        *param_5 = *param_5 + iStack_18;
      }
      if (0 < *param_4) {
        *param_4 = *param_4 + iStack_1c;
      }
      return;
    }
  }
  return;
}


