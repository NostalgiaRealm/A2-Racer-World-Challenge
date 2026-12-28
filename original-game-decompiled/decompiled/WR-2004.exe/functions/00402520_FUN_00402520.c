
/* ==== FUN_00402520 @ 00402520 ==== 
 * signature: undefined FUN_00402520(void)
 * body: 00402520-00402612
 */

void FUN_00402520(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  uVar1 = 0;
  if (*(int *)(param_2 + 0x30) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_2 + 0x30) + 8);
  }
  iVar2 = FUN_00552c91(uVar1,0,&CVehicle::RTTI_Type_Descriptor,
                       &CAppPlayerVehicle::RTTI_Type_Descriptor,0);
  puVar3 = (undefined4 *)FUN_00479a60(0x5c);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_0054a5c0(param_1);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      FUN_00479c40();
      iVar2 = *(int *)(iVar2 + 4);
    }
    puVar3[0x15] = iVar2;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    puVar3[0x16] = 0;
    *puVar3 = &PTR_FUN_006085a0;
  }
  FUN_0054a880(*(undefined4 *)(param_2 + 4),3,1);
  FUN_0054a880(*(undefined4 *)(param_2 + 0xc),0,2);
  FUN_0054a880(*(undefined4 *)(param_2 + 0x14),1,0);
  FUN_0054a880(*(undefined4 *)(param_2 + 8),4,3);
  FUN_0054a880(*(undefined4 *)(param_2 + 0x20),2,4);
  FUN_0054a880(*(undefined4 *)(param_2 + 0x18),9,9);
  FUN_0054ab20();
  *(undefined1 *)((int)puVar3 + 0x51) = 0;
  FUN_0054a2f0(puVar3);
  FUN_00476b90();
  return;
}


