
/* ==== FUN_00579f22 @ 00579f22 ==== 
 * signature: undefined FUN_00579f22(void)
 * body: 00579f22-00579f2f
 */

/* WARNING: Instruction at (ram,0x00579ea1) overlaps instruction at (ram,0x00579ea0)
    */

void __fastcall
FUN_00579f22(byte param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5,
            undefined4 param_6,int param_7,undefined4 param_8,int param_9,undefined4 param_10,
            uint param_11,uint param_12)

{
  int iVar1;
  undefined4 in_EAX;
  uint unaff_EBX;
  uint unaff_EBP;
  uint *unaff_ESI;
  int unaff_EDI;
  bool in_ZF;
  
  if (in_ZF) {
    return;
  }
  iVar1 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + 'v');
  do {
    unaff_EDI = unaff_EDI + -1;
    *unaff_ESI = ((unaff_EBX & 0xff) >> (param_1 & 0x1f)) << (*(byte *)(iVar1 + 0x11) & 0x1f) &
                 unaff_EBP |
                 ((param_11 & 0xff) >> (*(byte *)(iVar1 + 0x14) & 0x1f)) <<
                 (*(byte *)(iVar1 + 0x10) & 0x1f) & *(uint *)(iVar1 + 3) |
                 ((param_12 & 0xff) >> (*(byte *)(iVar1 + 0x16) & 0x1f)) <<
                 (*(byte *)(iVar1 + 0x12) & 0x1f) & *(uint *)(iVar1 + 0xb) |
                 ((param_5 & 0xff) >> (*(byte *)(iVar1 + 0x13) & 0x1f)) <<
                 (*(byte *)(iVar1 + 0xf) & 0x1f) & *(uint *)(iVar1 + -1);
    while (unaff_EDI == 0) {
      param_9 = param_9 + -1;
      unaff_EDI = param_7;
      if (param_9 == 0) {
        return;
      }
    }
    param_5 = (uint)*(byte *)(param_2 + 2);
    unaff_EBP = *(uint *)(iVar1 + 7);
    param_11 = (uint)*(byte *)(param_2 + 3);
    param_8 = (uint)*(byte *)(param_2 + 4);
    param_12 = (uint)*(byte *)(param_2 + 5);
    param_1 = *(byte *)(iVar1 + 0x15);
    param_2 = param_2 + 4;
    unaff_EBX = param_8;
    unaff_ESI = unaff_ESI + 1;
  } while( true );
}


