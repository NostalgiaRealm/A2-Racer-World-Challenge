
/* ==== FUN_0042e77c @ 0042e77c ==== 
 * signature: undefined __register FUN_0042e77c(int * param_1, int * param_2)
 * body: 0042e77c-0042eb4c
 */

void FUN_0042e77c(int *param_1,int *param_2)

{
  int iVar1;
  HWND hWnd;
  BOOL BVar2;
  undefined4 uVar3;
  HCURSOR hCursor;
  int extraout_ECX;
  undefined4 extraout_EDX;
  int *piVar4;
  int *piVar5;
  undefined4 *in_FS_OFFSET;
  byte bVar6;
  UINT wMsgFilterMin;
  UINT wMsgFilterMax;
  UINT wRemoveMsg;
  undefined4 uStack_64;
  code *pcStack_60;
  code *pcStack_5c;
  undefined4 *local_4c;
  int local_48;
  int local_44;
  tagMSG local_40;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  tagPOINT local_10;
  int *local_8;
  
  bVar6 = 0;
  pcStack_5c = (code *)&stack0xfffffffc;
  local_4c = (undefined4 *)0x0;
  pcStack_60 = thunk_FUN_00403480;
  uStack_64 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_64;
  iVar1 = *param_2;
  local_8 = param_1;
  if (iVar1 < 0x203) {
    if (iVar1 == 0x202) {
      if (param_1[0x18] == 0) {
        pcStack_5c = (code *)&stack0xfffffffc;
        FUN_00406a34(param_2[2],&local_10.x);
        iVar1 = FUN_0042d448((int)local_8,&local_10.x,&local_14);
        if ((iVar1 != 0) && (local_14 == 0x14)) {
          piVar4 = *(int **)(iVar1 + 4);
          uVar3 = FUN_00402ed8(piVar4,(int)&PTR_FUN_00438804);
          if ((char)uVar3 == '\0') {
            FUN_00424944(piVar4,0,extraout_ECX);
          }
          else {
            FUN_0043f478(piVar4,extraout_EDX,extraout_ECX);
          }
        }
      }
      else {
        pcStack_5c = (code *)&stack0xfffffffc;
        FUN_0042e39c((int)param_1);
      }
    }
    else if (iVar1 == 0x20) {
      pcStack_5c = (code *)&stack0xfffffffc;
      GetCursorPos(&local_10);
      FUN_004245e0((int *)local_8[5],&local_10.x,&local_48);
      local_10.x = local_48;
      local_10.y = local_44;
      if (((((short)param_2[2] == 1) &&
           (iVar1 = FUN_0042aafc((int *)local_8[5]), iVar1 == param_2[1])) &&
          (iVar1 = FUN_00429488(local_8[5]), 0 < iVar1)) &&
         ((iVar1 = FUN_0042d448((int)local_8,&local_10.x,&local_14), iVar1 != 0 &&
          (local_14 == 0x12)))) {
        hCursor = (HCURSOR)FUN_00440948(*(int *)PTR_DAT_00449d84,
                                        (int)*(short *)(&DAT_00449730 +
                                                       (uint)*(byte *)(*(int *)(iVar1 + 0x14) + 0x10
                                                                      ) * 2));
        SetCursor(hCursor);
        param_2[3] = 1;
        goto LAB_0042eb37;
      }
    }
    else if (iVar1 == 0x200) {
      pcStack_5c = (code *)&stack0xfffffffc;
      if (param_1[0x18] != 0) {
        pcStack_5c = (code *)&stack0xfffffffc;
        FUN_0042e44c((int)param_1);
        FUN_00406a34(param_2[2],&local_48);
        local_8[0x14] = local_48;
        local_8[0x15] = local_44;
        FUN_0042e6e8();
        FUN_0042e44c((int)local_8);
      }
    }
    else {
      pcStack_5c = (code *)&stack0xfffffffc;
      if (iVar1 == 0x201) {
        pcStack_5c = (code *)&stack0xfffffffc;
        FUN_00406a34(param_2[2],&local_10.x);
        iVar1 = FUN_0042d448((int)local_8,&local_10.x,&local_14);
        if (iVar1 != 0) {
          if (local_14 == 0x12) {
            FUN_0042e33c((int)local_8,iVar1,&local_10.x);
          }
          else if (local_14 == 2) {
            wRemoveMsg = 0;
            wMsgFilterMax = 0x203;
            wMsgFilterMin = 0x203;
            hWnd = (HWND)FUN_0042aafc((int *)local_8[5]);
            BVar2 = PeekMessageA(&local_40,hWnd,wMsgFilterMin,wMsgFilterMax,wRemoveMsg);
            if ((BVar2 == 0) &&
               (uVar3 = FUN_00402ed8(*(int **)(iVar1 + 4),(int)&PTR_FUN_00421204),
               (char)uVar3 != '\0')) {
              (**(code **)(**(int **)(iVar1 + 4) + 0xb0))();
            }
            piVar4 = *(int **)(iVar1 + 4);
            if ((*(char *)((int)piVar4 + 0x8b) == '\x01') &&
               (*(char *)((int)piVar4 + 0x4d) == '\x01')) {
              FUN_00425068(piVar4,'\0',-1);
            }
            goto LAB_0042eb37;
          }
        }
      }
    }
  }
  else if (iVar1 == 0x203) {
    FUN_00406a34(param_2[2],&local_48);
    iVar1 = FUN_0042d448((int)local_8,&local_48,&local_14);
    if (((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0)) && (local_14 == 2)) {
      FUN_00423454();
      FUN_00425560(*(int **)(iVar1 + 4),(int *)0x0,0,1);
    }
  }
  else {
    if (iVar1 == 0xb030) {
      pcStack_5c = (code *)&stack0xfffffffc;
      (*(code *)param_1[0xc])(param_1[0xd],param_2);
      if (param_2[3] == 0) {
        iVar1 = (**(code **)(*local_8 + 4))(local_8,param_2[2] + 0x28,&local_14);
        if (local_14 == 0x12) {
          FUN_004039e8((int *)(param_2[2] + 0x38));
        }
        else if ((iVar1 != 0) && ((local_14 == 2 || (local_14 == 0x14)))) {
          FUN_00424444(iVar1,&local_24);
          (**(code **)*local_8)(local_8,iVar1,&local_24);
          local_24 = *(int *)(iVar1 + 0x30) * 2 - local_24;
          local_20 = *(int *)(iVar1 + 0x34) * 2 - local_20;
          local_1c = *(int *)(iVar1 + 0x38) * -2 + local_1c * 3 + local_24 * -2;
          local_18 = *(int *)(iVar1 + 0x3c) * -2 + local_18 * 3 + local_20 * -2;
          FUN_00424a2c(iVar1,(int *)&local_4c);
          FUN_00403a3c((int *)(param_2[2] + 0x38),local_4c);
          piVar4 = &local_24;
          piVar5 = (int *)(param_2[2] + 0x18);
          for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
            *piVar5 = *piVar4;
            piVar4 = piVar4 + (uint)bVar6 * -2 + 1;
            piVar5 = piVar5 + (uint)bVar6 * -2 + 1;
          }
        }
      }
      goto LAB_0042eb37;
    }
    pcStack_5c = (code *)&stack0xfffffffc;
    if ((iVar1 == 0xb042) && (pcStack_5c = (code *)&stack0xfffffffc, *(int *)param_2[2] == 0xb00b))
    {
      pcStack_5c = (code *)&stack0xfffffffc;
      FUN_0042e67c(param_1,param_2[1],((int *)param_2[2])[1]);
    }
  }
  (*(code *)local_8[0xc])(local_8[0xd],param_2);
LAB_0042eb37:
  *in_FS_OFFSET = uStack_64;
  pcStack_5c = FUN_0042eb54;
  pcStack_60 = (code *)0x42eb4c;
  FUN_004039e8((int *)&local_4c);
  return;
}


