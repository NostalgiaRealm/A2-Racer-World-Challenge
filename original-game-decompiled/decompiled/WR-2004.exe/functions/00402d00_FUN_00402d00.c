
/* ==== FUN_00402d00 @ 00402d00 ==== 
 * signature: undefined FUN_00402d00(void)
 * body: 00402d00-00402e31
 */

void __thiscall FUN_00402d00(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int unaff_EBX;
  int iVar6;
  
  puVar3 = (undefined4 *)FUN_00479a60(0x60);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xbc) + 8);
    FUN_0054a5c0(param_2);
    puVar3[0x15] = 0;
    puVar3[0x17] = uVar1;
    *puVar3 = &PTR_FUN_0060869c;
    puVar3[0x16] = 0;
  }
  piVar4 = (int *)FUN_00479a60(0x38);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    FUN_0054b210(&DAT_00654e70);
    piVar4[0xb] = 0;
    *(undefined1 *)(piVar4 + 0xc) = 0;
    piVar4[0xd] = 0;
    *piVar4 = (int)&PTR_FUN_00608670;
  }
  (**(code **)(*piVar4 + 0x24))(*(undefined4 *)(param_3 + 0x2c));
  FUN_0054a880(*(undefined4 *)(param_3 + 4),2,0);
  FUN_0054a880(*(undefined4 *)(param_3 + 0xc),0,1);
  FUN_0054a880(piVar4,1,2);
  FUN_0054a880(*(undefined4 *)(param_3 + 8),3,3);
  iVar6 = 0;
  iVar2 = *(int *)(*(int *)(*(int *)(unaff_EBX + 0xbc) + 8) + 0x28);
  puVar3[0x16] = 0;
  if (*(short *)(iVar2 + 0xc) != 0) {
    do {
      iVar5 = *(int *)(*(int *)(iVar2 + 8) + iVar6 * 4);
      if (iVar5 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(iVar5 + 8);
      }
      if (iVar5 != 0) {
        iVar5 = FUN_00552c91(iVar5,0,&CDaviGameObject::RTTI_Type_Descriptor,
                             &CDaviGameObjectIntroCameraAnimation::RTTI_Type_Descriptor,0);
        puVar3[0x16] = iVar5;
        if (iVar5 != 0) break;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)*(ushort *)(iVar2 + 0xc));
  }
  FUN_0054ab20();
  *(undefined1 *)((int)puVar3 + 0x51) = 0;
  FUN_0054a2f0(puVar3);
  return;
}


