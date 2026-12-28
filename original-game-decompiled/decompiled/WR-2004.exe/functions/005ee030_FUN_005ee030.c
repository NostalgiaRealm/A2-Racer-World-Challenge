
/* ==== FUN_005ee030 @ 005ee030 ==== 
 * signature: undefined FUN_005ee030(void)
 * body: 005ee030-005ee1a8
 */

void FUN_005ee030(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  iVar2 = param_4;
  iVar3 = param_3;
  iVar4 = param_2;
  if (param_1 != 0) {
    FUN_005e9f10(param_2,param_3,param_4,&param_4,local_4,local_8,local_c,&param_2);
    param_3 = FUN_005ead20(iVar4,iVar3,iVar2);
    uVar1 = FUN_005d0e40(param_3);
    FUN_00553791(param_1,&DAT_0065098c,uVar1);
    FUN_005d0f70(&param_3);
    if (param_4 != 0) {
      if (iVar4 == 0) {
        param_4 = *(int *)(iVar3 + 4);
      }
      else {
        param_4 = iVar4;
      }
      DAT_00659784 = DAT_00659784 + 1;
      DAT_00659780 = DAT_00659780 + 1;
      iVar4 = param_4;
      do {
        iVar3 = *(int *)(iVar4 + 0x34);
        if ((*(uint *)(iVar4 + 0x50) & 0x800) == 0) {
          iVar2 = *(int *)(iVar3 + 8);
          iVar3 = *(int *)(iVar3 + 4);
          iVar5 = *(int *)(*(int *)(iVar4 + 0x3c) + 8);
        }
        else {
          iVar2 = *(int *)(iVar3 + 4);
          iVar3 = *(int *)(iVar3 + 8);
          iVar5 = *(int *)(*(int *)(iVar4 + 0x3c) + 4);
        }
        if (*(int *)(iVar4 + 0x48) == DAT_00659780) {
          FUN_004238b0(s_qh_printextremes_2d__loop_in_fac_00651200,*(undefined4 *)(iVar4 + 0x4c),
                       *(undefined4 *)(iVar5 + 0x4c));
          FUN_005e2760(5,iVar4,iVar5);
        }
        if (*(int *)(iVar4 + 0x48) != 0) {
          if (*(int *)(iVar2 + 0x10) != DAT_00659784) {
            *(int *)(iVar2 + 0x10) = DAT_00659784;
            uVar1 = FUN_005d2ec0(*(undefined4 *)(iVar2 + 8));
            FUN_00553791(param_1,&DAT_0065098c,uVar1);
          }
          if (*(int *)(iVar3 + 0x10) != DAT_00659784) {
            *(int *)(iVar3 + 0x10) = DAT_00659784;
            uVar1 = FUN_005d2ec0(*(undefined4 *)(iVar3 + 8));
            FUN_00553791(param_1,&DAT_0065098c,uVar1);
          }
        }
        *(int *)(iVar4 + 0x48) = DAT_00659780;
      } while ((iVar5 != 0) && (iVar4 = iVar5, iVar5 != param_4));
    }
  }
  return;
}


