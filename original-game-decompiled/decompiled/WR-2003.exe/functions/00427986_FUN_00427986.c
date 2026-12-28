
/* ==== FUN_00427986 @ 00427986 ==== 
 * signature: undefined FUN_00427986(void)
 * body: 00427986-0042798f
 */

/* WARNING: Instruction at (ram,0x004279b8) overlaps instruction at (ram,0x004279b7)
    */

int __fastcall FUN_00427986(int param_1,int param_2)

{
  byte *pbVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  bool in_ZF;
  bool bVar4;
  
  iVar3 = param_1 + -1;
  if (iVar3 == 0 || in_ZF != false) {
    return (in_EAX - param_2) + iVar3;
  }
  if (in_ZF) {
    iVar3 = iVar3 + *(int *)(param_1 + 0x7189786f);
    *(byte *)(unaff_EBX + 0x7f8b287e) = *(byte *)(unaff_EBX + 0x7f8b287e) | (byte)iVar3;
    pbVar1 = (byte *)(unaff_EBP + 0x18468dff);
    *pbVar1 = *pbVar1 & (byte)in_EAX;
    bVar4 = *pbVar1 == 0;
  }
  else {
    *(byte *)(unaff_EBX + -0xdaebba) = *(byte *)(unaff_EBX + -0xdaebba) | (byte)iVar3;
    iRam000c0000 = iRam000c0000 + -1;
    *(int *)(unaff_ESI + 0x14) = in_EAX;
    iVar2 = *(int *)(param_1 + 7);
    *(int *)(unaff_ESI + 0x74) = iVar2;
    *(undefined4 *)(unaff_ESI + 0x78) = 0;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0x78) = unaff_ESI;
    }
    *(int *)(param_1 + 7) = unaff_ESI;
    unaff_EDI = *(int *)(*(int *)(unaff_ESI + 0x28) + 0x20);
    bVar4 = unaff_EDI == 0;
    in_EAX = unaff_ESI + 0x18;
  }
  *(int *)(in_EAX + 8) = unaff_EDI;
  if (!bVar4) {
    *(int *)(unaff_EDI + 0xc) = in_EAX;
  }
  *(undefined4 *)(in_EAX + 0xc) = 0;
  *(int *)(*(int *)(in_EAX + 0x10) + 0x20) = in_EAX;
  iVar2 = *(int *)(*(int *)(unaff_ESI + 0x44) + 0x20);
  *(int *)(unaff_ESI + 0x3c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0xc) = unaff_ESI + 0x34;
  }
  *(undefined4 *)(unaff_ESI + 0x40) = 0;
  *(int *)(*(int *)(unaff_ESI + 0x44) + 0x20) = unaff_ESI + 0x34;
  if ((*(int *)(*(int *)(*(int *)(in_EAX + 0x10) + 0x98) + 0x10) != 0) ||
     (iVar2 = *(int *)(*(int *)(unaff_ESI + 0x44) + 0x98), *(int *)(iVar2 + 0x10) != 0)) {
    if (*(ushort *)(iVar3 + 0xc) <= *(ushort *)(iVar3 + 0xe)) {
      FUN_00429870();
    }
    iVar2 = *(int *)(iVar3 + 0x10);
    *(int *)(iVar2 + (uint)*(ushort *)(iVar3 + 0xe) * 4) = unaff_ESI;
    *(short *)(iVar3 + 0xe) = *(short *)(iVar3 + 0xe) + 1;
  }
  return iVar2;
}


