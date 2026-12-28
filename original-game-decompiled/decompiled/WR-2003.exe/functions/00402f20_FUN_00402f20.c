
/* ==== FUN_00402f20 @ 00402f20 ==== 
 * signature: undefined FUN_00402f20(void)
 * body: 00402f20-0040306b
 */

void FUN_00402f20(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar1 = param_2;
  uVar2 = 0;
  if (*(int *)(param_2 + 0x30) != 0) {
    uVar2 = *(undefined4 *)(*(int *)(param_2 + 0x30) + 8);
  }
  uVar2 = FUN_005587e1(uVar2,0,&CVehicle::RTTI_Type_Descriptor,
                       &CAppPlayerVehicle::RTTI_Type_Descriptor,0);
  iVar3 = FUN_0047bbc0(0x8c);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00410fa0(param_1,uVar2);
  }
  FUN_005500d0(*(undefined4 *)(iVar1 + 4),3,1);
  FUN_005500d0(*(undefined4 *)(iVar1 + 0xc),0,2);
  FUN_005500d0(*(undefined4 *)(iVar1 + 0x14),1,0);
  FUN_005500d0(*(undefined4 *)(iVar1 + 8),4,3);
  puVar4 = (undefined4 *)FUN_0047bbc0(0x20);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_EffectProperty_00639994);
    FUN_00550710(&param_2);
    FUN_004780a0();
    puVar4[4] = DAT_00666fb8;
    puVar4[5] = DAT_00666fbc;
    uVar2 = DAT_00666fc0;
    *(undefined1 *)(puVar4 + 7) = 0;
    *puVar4 = &PTR_FUN_006146b8;
    puVar4[6] = uVar2;
    puVar4[1] = puVar4[1] + 1;
  }
  FUN_005500d0(puVar4,5,4);
  if (*(int *)(iVar1 + 0x10) != 0) {
    FUN_005500d0(*(int *)(iVar1 + 0x10),0xc,0xc);
  }
  FUN_00550380();
  *(undefined1 *)(iVar3 + 0x51) = 0;
  FUN_0054faf0(iVar3);
  if ((puVar4 != (undefined4 *)0x0) && (iVar1 = puVar4[1], puVar4[1] = iVar1 + -1, iVar1 + -1 == 0))
  {
    puVar4[1] = 0xffffffff;
    (**(code **)*puVar4)(1);
  }
  return;
}


