
/* ==== FUN_0057d080 @ 0057d080 ==== 
 * signature: undefined FUN_0057d080(void)
 * body: 0057d080-0057d1a5
 */

void __thiscall FUN_0057d080(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *apuStack_14 [5];
  
  FUN_00567b00(param_2);
  FUN_005957c0();
  FUN_005957c0();
  uVar3 = param_1 + 0x118;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(uVar3,4);
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(apuStack_14,0xc);
  *(undefined4 **)(param_1 + 0x148) = apuStack_14[0];
  *(undefined4 *)(param_1 + 0x140) = unaff_EBP;
  *(undefined4 *)(param_1 + 0x144) = unaff_EBX;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(&stack0xffffffdc,4);
  uVar5 = uVar3;
  uVar6 = uVar3;
  apuStack_14[0] = (undefined4 *)thunk_FUN_00479a60(uVar3 << 4);
  if (apuStack_14[0] == (undefined4 *)0x0) {
    apuStack_14[0] = (undefined4 *)0x0;
  }
  else {
    puVar1 = apuStack_14[0];
    if (-1 < (int)(uVar3 - 1)) {
      do {
        *puVar1 = 0;
        puVar1[1] = 0;
        uVar3 = uVar3 - 1;
        puVar1 = puVar1 + 4;
      } while (uVar3 != 0);
    }
  }
  puVar1 = *(undefined4 **)(param_1 + 0x158);
  puVar4 = apuStack_14[0];
  for (iVar2 = (*(uint *)(param_1 + 0x15c) & 0xfffffff) << 2; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar4 = puVar4 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined1 *)puVar4 = *(undefined1 *)puVar1;
    puVar1 = (undefined4 *)((int)puVar1 + 1);
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  thunk_FUN_00479b20(*(undefined4 *)(param_1 + 0x158));
  uVar3 = 0;
  *(undefined4 **)(param_1 + 0x158) = apuStack_14[0];
  *(uint *)(param_1 + 0x15c) = uVar6;
  puVar1 = apuStack_14[0];
  if (uVar5 != 0) {
    do {
      (**(code **)(**(int **)(param_2 + 0x48) + 8))(puVar1,4);
      (**(code **)(**(int **)(param_2 + 0x48) + 8))(puVar1 + 1,4);
      uVar3 = uVar3 + 1;
      puVar1 = puVar1 + 4;
    } while (uVar3 < uVar5);
  }
  return;
}


