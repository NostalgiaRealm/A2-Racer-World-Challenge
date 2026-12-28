
/* ==== FUN_0057d920 @ 0057d920 ==== 
 * signature: undefined FUN_0057d920(void)
 * body: 0057d920-0057da42
 */

void __thiscall FUN_0057d920(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  
  iVar1 = param_2;
  puStack_20 = (undefined4 *)0x57d934;
  puStack_1c = param_1;
  FUN_005954b0();
  puStack_1c = param_1 + 2;
  puStack_20 = (undefined4 *)0x57d93f;
  FUN_00596840();
  uStack_24 = *(undefined4 *)(iVar1 + 0x48);
  puStack_1c = (undefined4 *)0x1;
  puStack_20 = &param_2;
  puStack_28 = (undefined1 *)0x57d94f;
  FUN_004bf640();
  puStack_1c = &param_2;
  puStack_20 = (undefined4 *)0x57d961;
  FUN_005afe60();
  uStack_24 = *(undefined4 *)(iVar1 + 0x48);
  puStack_1c = (undefined4 *)0x1;
  puStack_20 = &param_2;
  puStack_28 = (undefined1 *)0x57d971;
  FUN_004bf640();
  puStack_1c = &param_2;
  puStack_20 = (undefined4 *)0x57d980;
  FUN_005afe60();
  puStack_1c = (undefined4 *)0x2;
  puStack_20 = param_1 + 5;
  uStack_24 = 0x57d98e;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))();
  uStack_24 = 0xc;
  puStack_28 = &stack0xffffffec;
  uStack_2c = 0x57d99d;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))();
  param_1[9] = unaff_ESI;
  param_1[7] = puStack_1c;
  param_1[8] = unaff_EDI;
  uStack_2c = 0xc;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))();
  param_1[0xc] = puStack_1c;
  param_1[10] = uStack_24;
  param_1[0xb] = puStack_20;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&uStack_24);
  param_1[0xd] = uStack_2c;
  param_1[0xe] = puStack_28;
  param_1[0xf] = uStack_24;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&uStack_2c,0xc);
  param_1[0x12] = uStack_2c;
  param_1[0x10] = 0xc;
  param_1[0x11] = &puStack_1c;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(param_1 + 0x13,4);
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(param_1 + 0x14,4);
  return;
}


