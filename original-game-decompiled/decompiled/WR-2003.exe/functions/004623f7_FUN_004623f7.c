
/* ==== FUN_004623f7 @ 004623f7 ==== 
 * signature: undefined FUN_004623f7(void)
 * body: 004623f7-00462546
 */

void __thiscall FUN_004623f7(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint in_stack_00000014;
  undefined4 *in_stack_0000001c;
  
  iVar1 = FUN_005587e1(*(undefined4 *)(param_1 + 8),0,&CDaviMenuControl::RTTI_Type_Descriptor,
                       &CDaviMenuControlCarouselSimple::RTTI_Type_Descriptor);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)FUN_00423d90();
    if (puVar2 == (undefined4 *)0x0) {
      in_stack_0000001c = (undefined4 *)0x0;
    }
    else {
      uVar3 = *(undefined4 *)(iVar1 + 0x360);
      FUN_0045f880(0,0);
      puVar2[5] = in_stack_0000001c;
      puVar2[7] = in_stack_0000001c;
      puVar2[4] = param_1;
      puVar2[6] = uVar3;
      puVar2[8] = 0;
      puVar2[9] = 0;
      *puVar2 = &PTR_FUN_006164b4;
      uVar3 = FUN_005587e1(*(undefined4 *)(param_1 + 8),0,&CDaviMenuControl::RTTI_Type_Descriptor,
                           &CDaviMenuControlCarouselSimple::RTTI_Type_Descriptor);
      puVar2[9] = uVar3;
      in_stack_0000001c = puVar2;
    }
    iVar1 = *(int *)(iVar1 + 0x300);
    if (in_stack_0000001c != (undefined4 *)0x0) {
      in_stack_0000001c[2] = iVar1;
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
        iVar5 = FUN_0047baf0(uVar6 * 4);
        if ((iVar5 != 0) && (in_stack_00000014 != uVar6 * 4)) {
          uVar6 = in_stack_00000014 >> 2;
        }
        FUN_0054f320(*(int *)(iVar1 + 0x18),
                     *(int *)(iVar1 + 0x18) + (uint)*(ushort *)(iVar1 + 0x1c) * 4);
        FUN_0047bb80(*(undefined4 *)(iVar1 + 0x18),(uint)*(ushort *)(iVar1 + 0x1e) << 2);
        *(short *)(iVar1 + 0x1e) = (short)uVar6;
        *(int *)(iVar1 + 0x18) = iVar5;
      }
      puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x18) + (uint)*(ushort *)(iVar1 + 0x1c) * 4);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = in_stack_0000001c;
      }
      *(short *)(iVar1 + 0x1c) = *(short *)(iVar1 + 0x1c) + 1;
    }
  }
  return;
}


