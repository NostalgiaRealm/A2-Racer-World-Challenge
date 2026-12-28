
/* ==== FUN_0043caa0 @ 0043caa0 ==== 
 * signature: undefined FUN_0043caa0(void)
 * body: 0043caa0-0043cbad
 */

void __fastcall FUN_0043caa0(int param_1)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  float unaff_EBX;
  undefined1 *puVar5;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  iVar1 = (**(code **)(*(int *)(param_1 + 0x80) + 0xc))();
  if (DAT_00663a3c < iVar1) {
    FUN_00428fe0(param_1);
    FUN_00427a50(param_1);
    return;
  }
  puVar2 = (uint *)(*(uint *)(param_1 + 0x2c) & 0xfffffff0);
  iVar1 = (*puVar2 & 0xfff) + 1;
  puVar3 = (uint *)(*(uint *)(param_1 + 0x48) & 0xfffffff0);
  iVar4 = (*puVar3 & 0xfff) + 1;
  if ((puVar2[iVar1 * -4 + 2] & 3) != 0) {
    if ((puVar3[iVar4 * -4 + 2] & 3) == 0) {
      *(undefined4 *)(param_1 + 0x84) = 0;
      goto LAB_0043cb48;
    }
    if (*(float *)((int)puVar3 + puVar3[iVar4 * -4 + 1] + 0x14 + iVar4 * -0x10) <
        *(float *)((int)puVar2 + puVar2[iVar1 * -4 + 1] + 0x14 + iVar1 * -0x10)) {
      *(undefined4 *)(param_1 + 0x84) = 0;
      goto LAB_0043cb48;
    }
  }
  *(undefined4 *)(param_1 + 0x84) = 1;
LAB_0043cb48:
  FUN_00428fe0(param_1);
  puVar5 = auStack_4;
  (**(code **)**(undefined4 **)(*(int *)(*(int *)(param_1 + 0x28) + 0x18) + 0x1c))
            (*(int *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x44),auStack_8,puVar5);
  FUN_00429420(param_1,(float)puVar5 + unaff_EBX);
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xffd3ffff | 0x100000;
  FUN_0043cdf0((float)puVar5 + unaff_EBX);
  return;
}


