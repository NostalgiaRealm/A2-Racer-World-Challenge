
/* ==== FUN_005f9e20 @ 005f9e20 ==== 
 * signature: undefined FUN_005f9e20(void)
 * body: 005f9e20-005f9f9d
 */

void FUN_005f9e20(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  uVar1 = param_4;
  iVar3 = param_3;
  iVar4 = param_2;
  if (param_1 != 0) {
    FUN_005f5c90(param_2,param_3,param_4,&param_2,local_4,local_8,local_c,local_10);
    param_3 = FUN_005f6ab0(iVar4,iVar3,uVar1);
    uVar1 = FUN_005dc790(param_3);
    FUN_005592e1(param_1,&DAT_0065eedc,uVar1);
    FUN_005dc8c0(&param_3);
    if (param_2 != 0) {
      if (iVar4 == 0) {
        param_4 = *(int *)(iVar3 + 4);
      }
      else {
        param_4 = iVar4;
      }
      DAT_00667e3c = DAT_00667e3c + 1;
      DAT_00667e38 = DAT_00667e38 + 1;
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
        if (*(int *)(iVar4 + 0x48) == DAT_00667e38) {
          FUN_00424060(s_qh_printextremes_2d__loop_in_fac_0065f740,*(undefined4 *)(iVar4 + 0x4c),
                       *(undefined4 *)(iVar5 + 0x4c));
          FUN_005ee260(5,iVar4,iVar5);
        }
        if (*(int *)(iVar4 + 0x48) != 0) {
          if (*(int *)(iVar2 + 0x10) != DAT_00667e3c) {
            *(int *)(iVar2 + 0x10) = DAT_00667e3c;
            uVar1 = FUN_005de850(*(undefined4 *)(iVar2 + 8));
            FUN_005592e1(param_1,&DAT_0065eedc,uVar1);
          }
          if (*(int *)(iVar3 + 0x10) != DAT_00667e3c) {
            *(int *)(iVar3 + 0x10) = DAT_00667e3c;
            uVar1 = FUN_005de850(*(undefined4 *)(iVar3 + 8));
            FUN_005592e1(param_1,&DAT_0065eedc,uVar1);
          }
        }
        *(int *)(iVar4 + 0x48) = DAT_00667e38;
      } while ((iVar5 != 0) && (iVar4 = iVar5, iVar5 != param_4));
    }
  }
  return;
}


