
/* ==== FUN_00402560 @ 00402560 ==== 
 * signature: undefined FUN_00402560(void)
 * body: 00402560-00402652
 */

void FUN_00402560(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  uVar1 = 0;
  if (*(int *)(param_2 + 0x30) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_2 + 0x30) + 8);
  }
  iVar2 = FUN_005587e1(uVar1,0,&CVehicle::RTTI_Type_Descriptor,
                       &CAppPlayerVehicle::RTTI_Type_Descriptor,0);
  puVar3 = (undefined4 *)FUN_0047bbc0(0x5c);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_0054fe00(param_1);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      FUN_0047bdb0();
      iVar2 = *(int *)(iVar2 + 4);
    }
    puVar3[0x15] = iVar2;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    puVar3[0x16] = 0;
    *puVar3 = &PTR_FUN_00614594;
  }
  FUN_005500d0(*(undefined4 *)(param_2 + 4),3,1);
  FUN_005500d0(*(undefined4 *)(param_2 + 0xc),0,2);
  FUN_005500d0(*(undefined4 *)(param_2 + 0x14),1,0);
  FUN_005500d0(*(undefined4 *)(param_2 + 8),4,3);
  FUN_005500d0(*(undefined4 *)(param_2 + 0x20),2,4);
  FUN_005500d0(*(undefined4 *)(param_2 + 0x18),9,9);
  FUN_00550380();
  *(undefined1 *)((int)puVar3 + 0x51) = 0;
  FUN_0054faf0(puVar3);
  FUN_00478e90();
  return;
}


