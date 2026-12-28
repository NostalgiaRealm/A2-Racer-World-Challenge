
/* ==== FUN_004b80b0 @ 004b80b0 ==== 
 * signature: undefined FUN_004b80b0(void)
 * body: 004b80b0-004b833c
 */

void __thiscall FUN_004b80b0(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int unaff_EBX;
  uint uVar5;
  uint unaff_ESI;
  undefined4 *puStack_38;
  int iStack_34;
  undefined1 auStack_28 [4];
  int iStack_24;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint uStack_c;
  undefined1 auStack_4 [4];
  
  iStack_34 = param_2;
  puStack_38 = (undefined4 *)0x4b80c1;
  FUN_0056d1c0();
  iStack_34 = 4;
  puStack_38 = &local_1c;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  if (iStack_24 == 100) {
    (**(code **)(**(int **)(param_2 + 0x48) + 8))(auStack_4,4);
    if ((int)(uint)*(ushort *)(param_1 + 0xea) < (int)uStack_c) {
      FUN_0041bdf0(uStack_c);
    }
    uVar5 = 0;
    if (uStack_c != 0) {
      do {
        (**(code **)(**(int **)(param_2 + 0x48) + 8))(&local_1c,0xc);
        uVar1 = *(ushort *)(param_1 + 0xe8) + 1;
        if (*(ushort *)(param_1 + 0xea) < uVar1) {
          uVar2 = FUN_00558420(uVar1);
          FUN_0041bdf0(uVar2);
        }
        puVar3 = (undefined4 *)(*(int *)(param_1 + 0xe4) + (uint)*(ushort *)(param_1 + 0xe8) * 0xc);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = local_1c;
          puVar3[1] = uStack_18;
          puVar3[2] = uStack_14;
        }
        *(short *)(param_1 + 0xe8) = *(short *)(param_1 + 0xe8) + 1;
        uVar5 = uVar5 + 1;
      } while (uVar5 < uStack_c);
    }
    (**(code **)(**(int **)(param_2 + 0x48) + 8))(&puStack_38,4);
    if ((int)(uint)*(ushort *)(param_1 + 0xf2) < (int)unaff_ESI) {
      FUN_004b7160(unaff_ESI);
    }
    if ((int)(uint)*(ushort *)(param_1 + 0xfa) < (int)unaff_ESI) {
      FUN_004b7160(unaff_ESI);
    }
    uVar5 = 0;
    if (unaff_ESI != 0) {
      do {
        puVar3 = (undefined4 *)FUN_00423d90(0x14);
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          FUN_004012b0();
          FUN_004dcef0();
          puVar3[4] = 0;
          *puVar3 = &PTR_FUN_00618c90;
        }
        FUN_0045b8a0(*(undefined4 *)(param_2 + 0x48),&stack0xffffffc4,1);
        FUN_004fbdc0(1);
        if (unaff_EBX != 0) {
          FUN_004c2750(unaff_EBX);
          puStack_38 = (undefined4 *)0x0;
          FUN_004af5c0(0,unaff_EBX,&puStack_38);
          FUN_0045b8a0(*(undefined4 *)(param_2 + 0x48),puVar3[2],unaff_EBX);
        }
        if (puVar3 != (undefined4 *)0x0) {
          puVar3[1] = puVar3[1] + 1;
        }
        uVar1 = *(ushort *)(param_1 + 0xf0) + 1;
        puStack_38 = puVar3;
        if (*(ushort *)(param_1 + 0xf2) < uVar1) {
          uVar2 = FUN_00558420(uVar1);
          FUN_004b7160(uVar2);
        }
        if (*(int *)(param_1 + 0xec) + (uint)*(ushort *)(param_1 + 0xf0) * 4 != 0) {
          FUN_0050fda0(&puStack_38);
        }
        *(short *)(param_1 + 0xf0) = *(short *)(param_1 + 0xf0) + 1;
        if (puStack_38 != (undefined4 *)0x0) {
          FUN_00401e50();
        }
        iVar4 = FUN_00423d90(0x14);
        if (iVar4 == 0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          puVar3 = (undefined4 *)FUN_004b8340();
        }
        FUN_004c2160(param_2,iStack_34,uStack_14);
        if (puVar3 != (undefined4 *)0x0) {
          puVar3[1] = puVar3[1] + 1;
        }
        puStack_38 = puVar3;
        FUN_004e2060(&puStack_38);
        FUN_004af240();
        uVar5 = uVar5 + 1;
      } while (uVar5 < unaff_ESI);
    }
    FUN_0045b8a0(*(undefined4 *)(param_2 + 0x48),auStack_28,1);
  }
  return;
}


