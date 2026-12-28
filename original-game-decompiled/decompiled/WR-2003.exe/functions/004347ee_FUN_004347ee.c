
/* ==== FUN_004347ee @ 004347ee ==== 
 * signature: undefined FUN_004347ee(void)
 * body: 004347ee-00434841
 */

int FUN_004347ee(void)

{
  int *piVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *unaff_ESI;
  int in_stack_00000010;
  int in_stack_00000014;
  int *in_stack_00000070;
  
  do {
    piVar1 = (int *)*in_stack_00000070;
    *unaff_ESI = *piVar1;
    unaff_ESI[9] = in_stack_00000010;
    FUN_00401000(&stack0x00000028,0x10,3,FUN_0042d8d0);
    FUN_00433840(&stack0x00000028);
    iVar4 = *piVar1;
    if (*(int *)(iVar4 + 0x40) == 0) {
      uVar3 = FUN_004222a0(iVar4);
      *(undefined4 *)(iVar4 + 0x40) = uVar3;
    }
    if ((*(int *)(iVar4 + 0x78) * 0x1000000 < 0x8000000) &&
       (**(int **)(iVar4 + 0x40) < *(int *)(*(int *)(iVar4 + 0x18) + 0x110))) {
      FUN_004223c0();
    }
    FUN_004225f0(piVar1 + 1,&stack0x00000018);
    FUN_00420280(&stack0x00000018);
    FUN_0041fff0(unaff_ESI + 1,unaff_ESI + 5);
    FUN_00433170(unaff_ESI + -2);
    pbVar2 = *(byte **)(*unaff_ESI + 0x98);
    if ((*pbVar2 & 0xc) != 0) {
      iVar4 = *(ushort *)(in_stack_00000010 + 6) - 1;
      if (-1 < iVar4) {
        puVar5 = (undefined4 *)(*(int *)(in_stack_00000010 + 8) + iVar4 * 4);
        do {
          if ((byte *)*puVar5 == pbVar2) break;
          iVar4 = iVar4 + -1;
          puVar5 = puVar5 + -1;
        } while (-1 < iVar4);
      }
      if (iVar4 == -1) {
        if (*(ushort *)(in_stack_00000010 + 4) <= *(ushort *)(in_stack_00000010 + 6)) {
          FUN_00429870();
        }
        *(byte **)(*(int *)(in_stack_00000010 + 8) + (uint)*(ushort *)(in_stack_00000010 + 6) * 4) =
             pbVar2;
        *(short *)(in_stack_00000010 + 6) = *(short *)(in_stack_00000010 + 6) + 1;
      }
    }
    in_stack_00000070 = in_stack_00000070 + 1;
    unaff_ESI = unaff_ESI + 0xc;
    in_stack_00000014 = in_stack_00000014 + -1;
    if (in_stack_00000014 == 0) {
      return in_stack_00000010;
    }
  } while( true );
}


