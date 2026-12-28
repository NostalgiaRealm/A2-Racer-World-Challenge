
/* ==== FUN_00552c91 @ 00552c91 ==== 
 * signature: undefined FUN_00552c91(void)
 * body: 00552c91-00552d89
 */

uint FUN_00552c91(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *local_40;
  undefined1 local_3c [12];
  int local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 *local_18;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_006113c8;
  pcStack_10 = FUN_00555c14;
  local_14 = ExceptionList;
  local_1c = &stack0xffffffa4;
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    local_8 = 0;
    ExceptionList = &local_14;
    iVar2 = FUN_00552dd8(param_1);
    local_28 = *(int *)(*param_1 + -4);
    local_2c = (int)param_1 + (-iVar2 - param_2);
    uVar1 = *(uint *)(*(int *)(local_28 + 0x10) + 4);
    local_30 = iVar2;
    if ((uVar1 & 1) == 0) {
      local_20 = FUN_00552df2(iVar2,local_28,param_3,local_2c,param_4);
    }
    else if ((uVar1 & 2) == 0) {
      local_20 = FUN_00552e4c();
    }
    else {
      local_20 = FUN_00552f45(iVar2,local_28,param_3,local_2c,param_4);
    }
    if (local_20 == 0) {
      uVar1 = 0;
      local_24 = 0;
      if (param_5 != 0) {
        local_40 = "Bad dynamic_cast!";
        FUN_00552da8(&local_40);
        __CxxThrowException_8(local_3c,&DAT_00628c80);
        return (uint)(*(int *)*local_18 == -0x3ffffffb);
      }
    }
    else {
      iVar3 = FUN_0055307d(iVar2,local_20 + 8);
      uVar1 = iVar3 + iVar2;
    }
  }
  ExceptionList = local_14;
  return uVar1;
}


