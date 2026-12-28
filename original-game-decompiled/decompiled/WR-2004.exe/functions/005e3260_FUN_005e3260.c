
/* ==== FUN_005e3260 @ 005e3260 ==== 
 * signature: undefined FUN_005e3260(void)
 * body: 005e3260-005e3473
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e3260(undefined4 param_1,int param_2,undefined4 *param_3)

{
  double dVar1;
  int iVar2;
  undefined4 uVar3;
  ushort uVar4;
  int local_20;
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined4 uStack_14;
  double local_10;
  
  local_20 = 0;
  DAT_0065978c = 1;
  if (param_3 == (undefined4 *)0x0) {
    if (DAT_00659744 == 0) {
      param_2 = FUN_005e44d0(param_1,param_2,1,0,0,&local_18,local_1c,&local_20);
    }
    else {
      param_2 = FUN_005e4ba0(param_1,param_2,&local_18,0);
    }
    DAT_00659e00 = DAT_00659e00 + 1;
    DAT_00659ce0 = DAT_00659ce0 + local_20;
    if (DAT_00658f24 == 0) {
      dVar1 = _DAT_00658f38;
      if (DAT_006590e8 != 0) {
        dVar1 = _DAT_00659598;
      }
      if ((double)CONCAT44(uStack_14,local_18) < -dVar1) {
        _DAT_00659970 = _DAT_00659970 + 1;
        return;
      }
    }
  }
  else {
    local_18 = *param_3;
    uStack_14 = param_3[1];
  }
  if (DAT_00658f20 + DAT_006590e8 + DAT_00658f24 == 0) {
    if ((double)CONCAT44(uStack_14,local_18) <= _DAT_00659728) goto LAB_005e3438;
    uVar4 = (ushort)((double)CONCAT44(uStack_14,local_18) < _DAT_006590b0) << 8 |
            (ushort)((double)CONCAT44(uStack_14,local_18) == _DAT_006590b0) << 0xe;
    _DAT_00659728 = (double)CONCAT44(uStack_14,local_18);
  }
  else {
    iVar2 = FUN_005d0b10(*(undefined4 *)(param_2 + 0x44));
    if (iVar2 != 0) {
      DAT_00659910 = DAT_00659910 + 1;
      FUN_005e4320(iVar2,param_2,&local_10);
      if ((double)CONCAT44(uStack_14,local_18) <= local_10) {
        FUN_005d0430(param_2 + 0x44,param_1);
        goto LAB_005e3438;
      }
    }
    FUN_005d02c0(param_2 + 0x44,param_1);
    dVar1 = (double)CONCAT44(uStack_14,local_18);
    if (dVar1 <= _DAT_00659728) goto LAB_005e3438;
    uVar4 = (ushort)(dVar1 < _DAT_006590b0) << 8 | (ushort)(dVar1 == _DAT_006590b0) << 0xe;
    _DAT_00659728 = dVar1;
  }
  if (uVar4 == 0) {
    uVar3 = FUN_005d2ec0(param_1,local_18,uStack_14,*(undefined4 *)(param_2 + 0x4c),DAT_00659710);
    FUN_004238b0(s_qh_partitioncoplanar_________p_d_0064e720,uVar3);
    FUN_005dbfb0(s_DISTANT_0064e714,param_2,0,0,0);
  }
LAB_005e3438:
  if (3 < DAT_00658f18) {
    uVar3 = FUN_005d2ec0(param_1,*(undefined4 *)(param_2 + 0x4c),local_18,uStack_14);
    FUN_00553791(DAT_0065969c,s_qh_partitioncoplanar__point_p_d_i_0064e6c0,uVar3);
  }
  return;
}


