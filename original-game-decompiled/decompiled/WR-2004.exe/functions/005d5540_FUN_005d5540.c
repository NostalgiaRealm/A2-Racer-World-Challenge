
/* ==== FUN_005d5540 @ 005d5540 ==== 
 * signature: undefined FUN_005d5540(void)
 * body: 005d5540-005d562a
 */

void FUN_005d5540(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  iVar1 = param_1[0x10];
  local_1c = 0;
  local_18 = 0xffffffff;
  uStack_14 = 0xffefffff;
  if (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + 4);
    piVar4 = (int *)(iVar1 + 4);
    if (iVar3 != 0) {
      do {
        piVar4 = piVar4 + 1;
        FUN_005e4320(iVar3,param_1,&local_10);
        DAT_00659910 = DAT_00659910 + 1;
        if ((double)CONCAT44(uStack_14,local_18) < (double)CONCAT44(uStack_c,local_10)) {
          local_18 = local_10;
          uStack_14 = uStack_c;
          local_1c = iVar3;
        }
        iVar3 = *piVar4;
      } while (iVar3 != 0);
      if (local_1c != 0) {
        FUN_005d05e0(param_1[0x10],0);
        FUN_005d02c0(param_1 + 0x10,0);
        *param_1 = local_18;
        param_1[1] = uStack_14;
      }
    }
  }
  param_1[0x14] = param_1[0x14] & 0xfffdffff;
  if (2 < DAT_00658f18) {
    uVar2 = FUN_005d2ec0(0,param_1[0x13]);
    FUN_00553791(DAT_0065969c,s_qh_furthestout__p_d_is_furthest_o_00649370,uVar2);
  }
  return;
}


