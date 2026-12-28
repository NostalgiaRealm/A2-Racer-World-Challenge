
/* ==== FUN_00406760 @ 00406760 ==== 
 * signature: undefined FUN_00406760(void)
 * body: 00406760-00406857
 */

undefined4 FUN_00406760(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined4 local_4;
  
  local_4 = 0;
  FUN_00475cf0();
  FUN_00475cf0();
  iVar2 = thunk_FUN_00480530();
  FUN_00475d20(s_VehicleDriverType_0062bd44);
  uVar3 = FUN_0049b400(local_8);
  FUN_00475e70();
  iVar4 = FUN_00479a60(0x1f0);
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    uVar6 = *(undefined4 *)(iVar2 + 0x3fc);
    uVar5 = FUN_00475330(local_8,s_Cop_d_0062be38,param_2,uVar3,param_2,uVar6);
    uVar3 = FUN_00548f00(uVar5,uVar3,param_2,uVar6);
    FUN_00475e70();
  }
  FUN_00475eb0(param_1 + 0x268);
  cVar1 = FUN_004a7250(local_c,0,local_10);
  if (cVar1 != '\0') {
    FUN_004c0e50(local_10);
  }
  FUN_00475e70();
  FUN_00475e70();
  return uVar3;
}


