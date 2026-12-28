
/* ==== FUN_00406980 @ 00406980 ==== 
 * signature: undefined FUN_00406980(void)
 * body: 00406980-00406a1f
 */

void FUN_00406980(undefined4 param_1,int param_2)

{
  int iVar1;
  
  FUN_005587e1(param_2,0,&CVehicleDriver::RTTI_Type_Descriptor,
               &CAppCopVehicleDriver::RTTI_Type_Descriptor,0);
  iVar1 = FUN_0047bbc0(0x10);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_004d58a0(param_1);
  }
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  FUN_004064f0(iVar1);
  iVar1 = FUN_0047bbc0(0xa4);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00540bf0(*(undefined4 *)(param_2 + 0xa0),0,1,0,1);
  }
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  FUN_00406570(iVar1);
  FUN_00406490(iVar1);
  FUN_004d5980(0);
  return;
}


