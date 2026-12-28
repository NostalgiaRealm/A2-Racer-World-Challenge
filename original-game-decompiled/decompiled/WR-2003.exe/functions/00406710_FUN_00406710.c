
/* ==== FUN_00406710 @ 00406710 ==== 
 * signature: undefined FUN_00406710(void)
 * body: 00406710-004067ab
 */

void FUN_00406710(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_005587e1(param_2,0,&CVehicleDriver::RTTI_Type_Descriptor,
                       &CAIVehicleDriverOpponent::RTTI_Type_Descriptor,0);
  iVar2 = FUN_0047bbc0(0x10);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_004d58a0(param_1);
  }
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  FUN_004064f0(iVar2);
  iVar2 = FUN_0047bbc0(0xa4);
  if (iVar2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00540bf0(*(undefined4 *)(param_2 + 0xa0),0,1,0,*(undefined4 *)(iVar1 + 0xf0));
  }
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  FUN_00406570(iVar1);
  FUN_00406490(iVar1);
  return;
}


