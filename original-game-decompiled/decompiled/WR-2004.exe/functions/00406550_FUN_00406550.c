
/* ==== FUN_00406550 @ 00406550 ==== 
 * signature: undefined FUN_00406550(void)
 * body: 00406550-00406680
 */

void FUN_00406550(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar3 = FUN_00552c91(param_2,0,&CVehicleDriver::RTTI_Type_Descriptor,
                       &CAIVehicleDriverOpponent::RTTI_Type_Descriptor,0);
  iVar4 = FUN_00479a60(0x10);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_004d19e0(param_1);
  }
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  iVar1 = *(int *)(param_2 + 0xa0);
  if (iVar1 != iVar4) {
    if (iVar1 != 0) {
      *(undefined4 *)(*(int *)(iVar1 + 8) + 0x23c) = 0;
    }
    if (iVar4 != 0) {
      *(int *)(*(int *)(iVar4 + 8) + 0x23c) = param_2;
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
    }
    if (*(int *)(param_2 + 0xa0) != 0) {
      FUN_00401e10();
    }
    *(int *)(param_2 + 0xa0) = iVar4;
  }
  FUN_0041b5d0();
  iVar4 = FUN_00479a60(0xa4);
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)
             FUN_0053b5b0(*(undefined4 *)(param_2 + 0xa0),0,1,0,*(undefined4 *)(iVar3 + 0xf0));
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[1] = puVar5[1] + 1;
    }
  }
  iVar3 = FUN_004063b0();
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[1] = puVar5[1] + 1;
  }
  puVar2 = *(undefined4 **)(iVar3 + 0xc);
  if ((puVar2 != (undefined4 *)0x0) && (iVar4 = puVar2[1], puVar2[1] = iVar4 + -1, iVar4 + -1 == 0))
  {
    puVar2[1] = 0xffffffff;
    (**(code **)*puVar2)(1);
  }
  *(undefined4 **)(iVar3 + 0xc) = puVar5;
  if ((puVar5 != (undefined4 *)0x0) && (iVar3 = puVar5[1], puVar5[1] = iVar3 + -1, iVar3 + -1 == 0))
  {
    puVar5[1] = 0xffffffff;
    (**(code **)*puVar5)(1);
  }
  return;
}


