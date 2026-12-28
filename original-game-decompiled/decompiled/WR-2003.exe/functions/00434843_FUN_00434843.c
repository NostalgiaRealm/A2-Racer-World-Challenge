
/* ==== FUN_00434843 @ 00434843 ==== 
 * signature: undefined FUN_00434843(void)
 * body: 00434843-0043491d
 */

int __thiscall FUN_00434843(char param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  char *in_EAX;
  int iVar3;
  undefined4 *puVar4;
  int *unaff_EBX;
  int *unaff_EBP;
  int *unaff_ESI;
  int unaff_EDI;
  bool bVar5;
  bool bVar6;
  int in_stack_00000010;
  int in_stack_00000014;
  undefined4 *in_stack_00000070;
  
  *in_EAX = *in_EAX + (char)in_EAX;
  bVar6 = SCARRY1(*in_EAX,param_1);
  *in_EAX = *in_EAX + param_1;
  bVar5 = *in_EAX < '\0';
  do {
    if ((bVar6 != bVar5) &&
       (**(int **)(unaff_EDI + 0x40) < *(int *)(*(int *)(unaff_EDI + 0x18) + 0x110))) {
      FUN_004223c0();
    }
    FUN_004225f0(unaff_EBX + 1,&stack0x00000018);
    FUN_00420280(&stack0x00000018);
    FUN_0041fff0(unaff_EBP,unaff_EBP + 4);
    FUN_00433170(unaff_ESI + -2);
    pbVar1 = *(byte **)(*unaff_ESI + 0x98);
    if ((*pbVar1 & 0xc) != 0) {
      iVar3 = *(ushort *)(in_stack_00000010 + 6) - 1;
      if (-1 < iVar3) {
        puVar4 = (undefined4 *)(*(int *)(in_stack_00000010 + 8) + iVar3 * 4);
        do {
          if ((byte *)*puVar4 == pbVar1) break;
          iVar3 = iVar3 + -1;
          puVar4 = puVar4 + -1;
        } while (-1 < iVar3);
      }
      if (iVar3 == -1) {
        if (*(ushort *)(in_stack_00000010 + 4) <= *(ushort *)(in_stack_00000010 + 6)) {
          FUN_00429870();
        }
        *(byte **)(*(int *)(in_stack_00000010 + 8) + (uint)*(ushort *)(in_stack_00000010 + 6) * 4) =
             pbVar1;
        *(short *)(in_stack_00000010 + 6) = *(short *)(in_stack_00000010 + 6) + 1;
      }
    }
    in_stack_00000070 = in_stack_00000070 + 1;
    in_stack_00000014 = in_stack_00000014 + -1;
    if (in_stack_00000014 == 0) {
      return in_stack_00000010;
    }
    unaff_EBX = (int *)*in_stack_00000070;
    unaff_EBP = unaff_ESI + 0xd;
    unaff_ESI[0xc] = *unaff_EBX;
    unaff_ESI[0x15] = in_stack_00000010;
    FUN_00401000(&stack0x00000028,0x10,3,FUN_0042d8d0);
    FUN_00433840(&stack0x00000028);
    unaff_EDI = *unaff_EBX;
    if (*(int *)(unaff_EDI + 0x40) == 0) {
      uVar2 = FUN_004222a0(unaff_EDI);
      *(undefined4 *)(unaff_EDI + 0x40) = uVar2;
    }
    iVar3 = *(int *)(unaff_EDI + 0x78) * 0x1000000;
    bVar6 = SBORROW4(iVar3,0x8000000);
    bVar5 = iVar3 + -0x8000000 < 0;
    unaff_ESI = unaff_ESI + 0xc;
  } while( true );
}


