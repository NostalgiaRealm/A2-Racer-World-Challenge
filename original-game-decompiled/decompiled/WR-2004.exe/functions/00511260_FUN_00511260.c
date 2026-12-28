
/* ==== FUN_00511260 @ 00511260 ==== 
 * signature: undefined FUN_00511260(void)
 * body: 00511260-0051141a
 */

int FUN_00511260(undefined4 *param_1,int param_2,undefined4 param_3,uint param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  char *pcVar10;
  TypeDescriptor *pTVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  
  uVar13 = 0;
  pTVar11 = &CDaviGameObjectTrigger::RTTI_Type_Descriptor;
  pTVar9 = &CDaviGameObject::RTTI_Type_Descriptor;
  uVar8 = 0;
  uVar2 = param_3;
  iVar3 = param_2;
  uVar7 = param_3;
  uVar4 = param_4;
  FUN_004bf620(&param_1);
  uVar2 = FUN_004a18f0(uVar2,iVar3,uVar7,uVar4);
  iVar3 = FUN_00552c91(uVar2,uVar8,pTVar9,pTVar11,uVar13);
  if (iVar3 != 0) {
    puVar14 = &param_4;
    puVar12 = &DAT_00654ebc;
    pcVar10 = s_CustomValue_0063c50c;
    FUN_00477bd0(s_Trigger_0063bd38);
    FUN_00478330(pcVar10,puVar12);
    uVar2 = FUN_00479110(puVar14);
    FUN_00475eb0(uVar2);
    FUN_00475e70();
    param_2 = FUN_004774d0(s_TriggerTargets_0063c4fc);
    if (param_2 != 0) {
      iVar6 = 0;
      uVar1 = *(ushort *)(param_2 + 8);
      if (uVar1 != 0) {
        do {
          FUN_00479110(&param_3);
          uVar4 = (uint)*(ushort *)(iVar3 + 0xb0);
          if ((uint)*(ushort *)(iVar3 + 0xb2) < uVar4 + 1) {
            uVar5 = uVar4;
            if (*(ushort *)(iVar3 + 0xb0) < 2) {
              uVar5 = 1;
            }
            param_4 = uVar5 + uVar4;
            if ((uint)DAT_00631b00 < uVar5 + uVar4) {
              param_4 = (uint)DAT_00631b00;
            }
            uVar2 = FUN_0048be90(&param_4);
            FUN_004751a0(*(int *)(iVar3 + 0xac),
                         *(int *)(iVar3 + 0xac) + (uint)*(ushort *)(iVar3 + 0xb0) * 4,uVar2);
            FUN_00479a20(*(undefined4 *)(iVar3 + 0xac),(uint)*(ushort *)(iVar3 + 0xb2) << 2);
            *(undefined4 *)(iVar3 + 0xac) = uVar2;
            *(undefined2 *)(iVar3 + 0xb2) = (undefined2)param_4;
          }
          if (*(int *)(iVar3 + 0xac) + (uint)*(ushort *)(iVar3 + 0xb0) * 4 != 0) {
            FUN_00475e60(&param_3);
          }
          *(short *)(iVar3 + 0xb0) = *(short *)(iVar3 + 0xb0) + 1;
          FUN_00475e70();
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)(uint)uVar1);
      }
    }
    FUN_0049e6b0(0);
  }
  if ((param_1 != (undefined4 *)0x0) &&
     (iVar6 = param_1[1], param_1[1] = iVar6 + -1, iVar6 + -1 == 0)) {
    (**(code **)*param_1)(1);
  }
  return iVar3;
}


