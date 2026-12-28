
/* ==== FUN_00516090 @ 00516090 ==== 
 * signature: undefined FUN_00516090(void)
 * body: 00516090-0051624e
 */

int FUN_00516090(undefined4 *param_1,int param_2,undefined4 param_3,uint param_4)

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
  FUN_0050fda0(&param_1);
  uVar2 = FUN_004a3db0(uVar2,iVar3,uVar7,uVar4);
  iVar3 = FUN_005587e1(uVar2,uVar8,pTVar9,pTVar11,uVar13);
  if (iVar3 != 0) {
    puVar14 = &param_4;
    puVar12 = &DAT_006633a4;
    pcVar10 = s_CustomValue_0064aa60;
    FUN_00479ef0(s_Trigger_0064a264);
    FUN_0047a670(pcVar10,puVar12);
    uVar2 = FUN_0047b470(puVar14);
    FUN_004780e0(uVar2);
    FUN_004780a0();
    param_2 = FUN_004797f0(s_TriggerTargets_0064aa50);
    if (param_2 != 0) {
      iVar6 = 0;
      uVar1 = *(ushort *)(param_2 + 8);
      if (uVar1 != 0) {
        do {
          FUN_0047b470(&param_3);
          uVar4 = (uint)*(ushort *)(iVar3 + 0xb0);
          if ((uint)*(ushort *)(iVar3 + 0xb2) < uVar4 + 1) {
            uVar5 = uVar4;
            if (*(ushort *)(iVar3 + 0xb0) < 2) {
              uVar5 = 1;
            }
            param_4 = uVar5 + uVar4;
            if ((uint)DAT_0063fdc4 < uVar5 + uVar4) {
              param_4 = (uint)DAT_0063fdc4;
            }
            uVar2 = FUN_004e3200(&param_4);
            FUN_00477040(*(int *)(iVar3 + 0xac),
                         *(int *)(iVar3 + 0xac) + (uint)*(ushort *)(iVar3 + 0xb0) * 4,uVar2);
            FUN_0047bb80(*(undefined4 *)(iVar3 + 0xac),(uint)*(ushort *)(iVar3 + 0xb2) << 2);
            *(undefined4 *)(iVar3 + 0xac) = uVar2;
            *(undefined2 *)(iVar3 + 0xb2) = (undefined2)param_4;
          }
          if (*(int *)(iVar3 + 0xac) + (uint)*(ushort *)(iVar3 + 0xb0) * 4 != 0) {
            FUN_00478090(&param_3);
          }
          *(short *)(iVar3 + 0xb0) = *(short *)(iVar3 + 0xb0) + 1;
          FUN_004780a0();
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)(uint)uVar1);
      }
    }
    FUN_004a09d0(0);
  }
  if (((param_1 != (undefined4 *)0x0) &&
      (iVar6 = param_1[1], param_1[1] = iVar6 + -1, iVar6 + -1 == 0)) &&
     (param_1 != (undefined4 *)0x0)) {
    (**(code **)*param_1)(1);
  }
  return iVar3;
}


