
/* ==== FUN_00406860 @ 00406860 ==== 
 * signature: undefined FUN_00406860(void)
 * body: 00406860-00406990
 */

void FUN_00406860(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  FUN_00552c91(param_2,0,&CVehicleDriver::RTTI_Type_Descriptor,
               &CAppCopVehicleDriver::RTTI_Type_Descriptor,0);
  iVar3 = FUN_00479a60(0x10);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_004d19e0(param_1);
  }
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  iVar4 = *(int *)(param_2 + 0xa0);
  if (iVar4 != iVar3) {
    if (iVar4 != 0) {
      *(undefined4 *)(*(int *)(iVar4 + 8) + 0x23c) = 0;
    }
    if (iVar3 != 0) {
      *(int *)(*(int *)(iVar3 + 8) + 0x23c) = param_2;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
    }
    if (*(int *)(param_2 + 0xa0) != 0) {
      FUN_00401e10();
    }
    *(int *)(param_2 + 0xa0) = iVar3;
  }
  FUN_0041b5d0();
  iVar3 = FUN_00479a60(0xa4);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_0053b5b0(*(undefined4 *)(param_2 + 0xa0),0,1,0,1);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
  }
  iVar4 = FUN_004063b0();
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  puVar1 = *(undefined4 **)(iVar4 + 0xc);
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  *(int *)(iVar4 + 0xc) = iVar3;
  if ((iVar3 != 0) && (iVar4 = *(int *)(iVar3 + 4) + -1, *(int *)(iVar3 + 4) = iVar4, iVar4 == 0)) {
    FUN_00401e00();
  }
  FUN_004d1ab0(0);
  return;
}


