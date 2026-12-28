
/* ==== FUN_00406650 @ 00406650 ==== 
 * signature: undefined FUN_00406650(void)
 * body: 00406650-00406705
 */

undefined4 FUN_00406650(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  local_4 = 0;
  FUN_00477f50(s_VehicleDriverType_00639db0);
  uVar1 = FUN_0049db10(local_8);
  FUN_004780a0();
  iVar2 = FUN_0047bbc0(0x1b8);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(param_2 + 0x20);
    uVar5 = *(undefined4 *)(param_2 + 8);
    uVar3 = FUN_004774b0(local_8,s_Driver_d_00639e58,uVar5,uVar1,uVar5,uVar4);
    uVar1 = FUN_00549450(uVar3,uVar1,uVar5,uVar4);
    FUN_004780a0();
  }
  uVar4 = FUN_005068b0(&param_2,param_1);
  FUN_004c4a50(uVar4);
  FUN_004780a0();
  return uVar1;
}


