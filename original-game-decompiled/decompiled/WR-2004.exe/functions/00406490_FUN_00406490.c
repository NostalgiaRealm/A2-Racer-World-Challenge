
/* ==== FUN_00406490 @ 00406490 ==== 
 * signature: undefined FUN_00406490(void)
 * body: 00406490-00406545
 */

undefined4 FUN_00406490(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  local_4 = 0;
  FUN_00475d20(s_VehicleDriverType_0062bd44);
  uVar1 = FUN_0049b400(local_8);
  FUN_00475e70();
  iVar2 = FUN_00479a60(0x1b8);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(param_2 + 0x20);
    uVar5 = *(undefined4 *)(param_2 + 8);
    uVar3 = FUN_00475330(local_8,s_Driver_d_0062bde4,uVar5,uVar1,uVar5,uVar4);
    uVar1 = FUN_00543d70(uVar3,uVar1,uVar5,uVar4);
    FUN_00475e70();
  }
  uVar4 = FUN_00501d30(&param_2,param_1);
  FUN_004c0e50(uVar4);
  FUN_00475e70();
  return uVar1;
}


