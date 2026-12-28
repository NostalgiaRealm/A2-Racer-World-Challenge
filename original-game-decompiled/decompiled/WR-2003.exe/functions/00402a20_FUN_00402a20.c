
/* ==== FUN_00402a20 @ 00402a20 ==== 
 * signature: undefined FUN_00402a20(void)
 * body: 00402a20-00402b8c
 */

void FUN_00402a20(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar1 = param_2;
  uVar2 = 0;
  if (*(int *)(param_2 + 0x30) != 0) {
    uVar2 = *(undefined4 *)(*(int *)(param_2 + 0x30) + 8);
  }
  iVar3 = FUN_005587e1(uVar2,0,&CVehicle::RTTI_Type_Descriptor,
                       &CAppPlayerVehicle::RTTI_Type_Descriptor,0);
  puVar4 = (undefined4 *)FUN_0047bbc0(0x58);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_0054fe00(param_1);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      FUN_0047bdb0();
      iVar3 = *(int *)(iVar3 + 4);
    }
    puVar4[0x15] = iVar3;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    *puVar4 = &PTR_FUN_006145bc;
  }
  puVar5 = (undefined4 *)FUN_0047bbc0(0x14);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x30) + 8);
    FUN_00477f50(&DAT_006633a4);
    FUN_00551280(&param_2);
    FUN_004780a0();
    puVar5[4] = uVar2;
    *puVar5 = &PTR_FUN_006145e4;
  }
  FUN_005500d0(*(undefined4 *)(iVar1 + 4),3,1);
  FUN_005500d0(*(undefined4 *)(iVar1 + 0xc),0,2);
  FUN_005500d0(*(undefined4 *)(iVar1 + 0x1c),1,0);
  FUN_005500d0(*(undefined4 *)(iVar1 + 8),4,3);
  FUN_005500d0(*(undefined4 *)(iVar1 + 0x24),5,4);
  FUN_005500d0(*(undefined4 *)(iVar1 + 0x20),2,4);
  FUN_005500d0(puVar5,8,8);
  FUN_005500d0(*(undefined4 *)(iVar1 + 0x18),9,9);
  if (*(int *)(iVar1 + 0x10) != 0) {
    FUN_005500d0(*(int *)(iVar1 + 0x10),0xc,0xc);
  }
  if (*(int *)(iVar1 + 0x10) != 0) {
    FUN_005500d0(*(int *)(iVar1 + 0x10),0xc,0xc);
  }
  FUN_00550380();
  *(undefined1 *)((int)puVar4 + 0x51) = 1;
  FUN_0054faf0(puVar4);
  return;
}


