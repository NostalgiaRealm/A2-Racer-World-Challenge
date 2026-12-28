
/* ==== FUN_005e0ee0 @ 005e0ee0 ==== 
 * signature: undefined FUN_005e0ee0(void)
 * body: 005e0ee0-005e0fc7
 */

void FUN_005e0ee0(undefined4 *param_1)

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
        FUN_005efe50(iVar3,param_1,&local_10);
        DAT_00667fc8 = DAT_00667fc8 + 1;
        if ((double)CONCAT44(uStack_14,local_18) < (double)CONCAT44(uStack_c,local_10)) {
          local_18 = local_10;
          uStack_14 = uStack_c;
          local_1c = iVar3;
        }
        iVar3 = *piVar4;
      } while (iVar3 != 0);
      if (local_1c != 0) {
        FUN_005dbf30(param_1[0x10],0);
        FUN_005dbc20(param_1 + 0x10,0);
        *param_1 = local_18;
        param_1[1] = uStack_14;
      }
    }
  }
  param_1[0x14] = param_1[0x14] & 0xfffdffff;
  if (2 < DAT_006675d0) {
    uVar2 = FUN_005de850(0,param_1[0x13]);
    FUN_005592e1(DAT_00667d54,s_qh_furthestout__p_d_is_furthest_o_00657984,uVar2);
  }
  return;
}


