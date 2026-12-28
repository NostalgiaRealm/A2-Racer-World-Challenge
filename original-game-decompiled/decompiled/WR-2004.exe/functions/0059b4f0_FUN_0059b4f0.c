
/* ==== FUN_0059b4f0 @ 0059b4f0 ==== 
 * signature: undefined FUN_0059b4f0(void)
 * body: 0059b4f0-0059b5e5
 */

void __thiscall FUN_0059b4f0(int param_1,int param_2)

{
  int iVar1;
  undefined4 unaff_ESI;
  undefined4 *puStack_c;
  
  iVar1 = param_2;
  puStack_c = (undefined4 *)0x1;
  FUN_004bf640(*(undefined4 *)(param_2 + 0x48),&param_2);
  puStack_c = &param_2;
  FUN_005afe60();
  puStack_c = (undefined4 *)0x4;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&param_2);
  *(undefined4 *)(param_1 + 8) = unaff_ESI;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&stack0xfffffffc,4);
  *(undefined4 **)(param_1 + 0xc) = puStack_c;
  FUN_004bf640(*(undefined4 *)(iVar1 + 0x48),param_1 + 0x10,1);
  FUN_004bf760(*(undefined4 *)(iVar1 + 0x48),param_1 + 0x14,1);
  FUN_004bf760(*(undefined4 *)(iVar1 + 0x48),param_1 + 0x16,1);
  if (*(uint *)(iVar1 + 4) < 0x4010010) {
    (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&puStack_c,2);
  }
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(param_1 + 0x18,4);
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(param_1 + 0x1c,4);
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(param_1 + 0x20,4);
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(param_1 + 0x24,4);
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(param_1 + 0x28,4);
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(param_1 + 0x2c,4);
  return;
}


