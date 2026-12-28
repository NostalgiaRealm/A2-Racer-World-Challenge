
/* ==== FUN_004651a0 @ 004651a0 ==== 
 * signature: undefined FUN_004651a0(void)
 * body: 004651a0-004652e9
 */

void __thiscall FUN_004651a0(uint param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint local_4;
  
  local_4 = param_1;
  iVar1 = FUN_005587e1(*(undefined4 *)(param_1 + 8),0,&CDaviMenuControl::RTTI_Type_Descriptor,
                       &CDaviMenuControlEdit::RTTI_Type_Descriptor,0);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)FUN_00423d90(0x24);
    if (puVar2 == (undefined4 *)0x0) {
      _param_2 = (undefined4 *)0x0;
    }
    else {
      FUN_0045f880(1,1,0);
      puVar2[4] = param_1;
      *(undefined1 *)(puVar2 + 5) = param_2;
      *(undefined1 *)(puVar2 + 6) = param_2;
      *(undefined1 *)((int)puVar2 + 0x19) = param_2;
      puVar2[7] = 0;
      puVar2[8] = 0;
      *puVar2 = &PTR_FUN_00616890;
      uVar3 = FUN_005587e1(*(undefined4 *)(param_1 + 8),0,&CDaviMenuControl::RTTI_Type_Descriptor,
                           &CDaviMenuControlEdit::RTTI_Type_Descriptor,0);
      puVar2[8] = uVar3;
      _param_2 = puVar2;
    }
    iVar1 = *(int *)(iVar1 + 0x300);
    if (_param_2 != (undefined4 *)0x0) {
      _param_2[2] = iVar1;
      uVar4 = (uint)*(ushort *)(iVar1 + 0x1c);
      if ((uint)*(ushort *)(iVar1 + 0x1e) < uVar4 + 1) {
        uVar7 = uVar4;
        if (*(ushort *)(iVar1 + 0x1c) < 2) {
          uVar7 = 1;
        }
        uVar6 = uVar4 + uVar7;
        if ((uint)DAT_0063fdc4 < uVar4 + uVar7) {
          uVar6 = (uint)DAT_0063fdc4;
        }
        iVar5 = FUN_0047baf0(uVar6 * 4,&local_4);
        if ((iVar5 != 0) && (local_4 != uVar6 * 4)) {
          uVar6 = local_4 >> 2;
        }
        FUN_0054f320(*(int *)(iVar1 + 0x18),
                     *(int *)(iVar1 + 0x18) + (uint)*(ushort *)(iVar1 + 0x1c) * 4,iVar5);
        FUN_0047bb80(*(undefined4 *)(iVar1 + 0x18),(uint)*(ushort *)(iVar1 + 0x1e) << 2);
        *(short *)(iVar1 + 0x1e) = (short)uVar6;
        *(int *)(iVar1 + 0x18) = iVar5;
      }
      puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x18) + (uint)*(ushort *)(iVar1 + 0x1c) * 4);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = _param_2;
      }
      *(short *)(iVar1 + 0x1c) = *(short *)(iVar1 + 0x1c) + 1;
    }
  }
  return;
}


