
/* ==== FUN_00402ed0 @ 00402ed0 ==== 
 * signature: undefined FUN_00402ed0(void)
 * body: 00402ed0-0040301b
 */

void FUN_00402ed0(undefined4 param_1,int param_2)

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
  uVar2 = FUN_00552c91(uVar2,0,&CVehicle::RTTI_Type_Descriptor,
                       &CAppPlayerVehicle::RTTI_Type_Descriptor,0);
  iVar3 = FUN_00479a60(0x8c);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00410e50(param_1,uVar2);
  }
  FUN_0054a880(*(undefined4 *)(iVar1 + 4),3,1);
  FUN_0054a880(*(undefined4 *)(iVar1 + 0xc),0,2);
  FUN_0054a880(*(undefined4 *)(iVar1 + 0x14),1,0);
  FUN_0054a880(*(undefined4 *)(iVar1 + 8),4,3);
  puVar4 = (undefined4 *)FUN_00479a60(0x20);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_EffectProperty_0062b93c);
    FUN_0054ae90(&param_2);
    FUN_00475e70();
    puVar4[4] = DAT_00658938;
    puVar4[5] = DAT_0065893c;
    uVar2 = DAT_00658940;
    *(undefined1 *)(puVar4 + 7) = 0;
    *puVar4 = &PTR_FUN_006086c4;
    puVar4[6] = uVar2;
    puVar4[1] = puVar4[1] + 1;
  }
  FUN_0054a880(puVar4,5,4);
  if (*(int *)(iVar1 + 0x10) != 0) {
    FUN_0054a880(*(int *)(iVar1 + 0x10),0xc,0xc);
  }
  FUN_0054ab20();
  *(undefined1 *)(iVar3 + 0x51) = 0;
  FUN_0054a2f0(iVar3);
  if ((puVar4 != (undefined4 *)0x0) && (iVar1 = puVar4[1], puVar4[1] = iVar1 + -1, iVar1 + -1 == 0))
  {
    puVar4[1] = 0xffffffff;
    (**(code **)*puVar4)(1);
  }
  return;
}


