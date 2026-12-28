
/* ==== FUN_00498526 @ 00498526 ==== 
 * signature: undefined FUN_00498526(void)
 * body: 00498526-00498527
 */

undefined4 * FUN_00498526(void)

{
  code *pcVar1;
  int iVar2;
  int extraout_ECX;
  undefined4 *puVar3;
  char extraout_DL;
  int iVar4;
  byte in_stack_00000014;
  
  pcVar1 = (code *)swi(0x84);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x84);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x84);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x84);
  iVar2 = (*pcVar1)();
  puVar3 = (undefined4 *)(extraout_ECX + -1);
  *(char *)(iVar2 + -0x6f6f6f70) = *(char *)(iVar2 + -0x6f6f6f70) + extraout_DL;
  *puVar3 = &PTR_FUN_006180bc;
  iVar4 = *(int *)(extraout_ECX + 0x33);
  iVar2 = iVar4 + (uint)*(ushort *)(extraout_ECX + 0x37) * 4;
  for (; iVar4 != iVar2; iVar4 = iVar4 + 4) {
    FUN_004e34d0(0);
  }
  FUN_0047bb80(*(undefined4 *)(extraout_ECX + 0x33),(uint)*(ushort *)(extraout_ECX + 0x39) << 2);
  *(undefined2 *)(extraout_ECX + 0x37) = 0;
  *(undefined2 *)(extraout_ECX + 0x39) = 0;
  *(undefined4 *)(extraout_ECX + 0x33) = 0;
  iVar4 = *(int *)(extraout_ECX + 0x27);
  iVar2 = iVar4 + (uint)*(ushort *)(extraout_ECX + 0x2b) * 4;
  for (; iVar4 != iVar2; iVar4 = iVar4 + 4) {
    FUN_004e34d0(0);
  }
  FUN_0047bb80(*(undefined4 *)(extraout_ECX + 0x27),(uint)*(ushort *)(extraout_ECX + 0x2d) << 2);
  *(undefined2 *)(extraout_ECX + 0x2b) = 0;
  *(undefined2 *)(extraout_ECX + 0x2d) = 0;
  *(undefined4 *)(extraout_ECX + 0x27) = 0;
  iVar4 = *(int *)(extraout_ECX + 0x1b);
  iVar2 = iVar4 + (uint)*(ushort *)(extraout_ECX + 0x1f) * 4;
  for (; iVar4 != iVar2; iVar4 = iVar4 + 4) {
    FUN_004e34d0(0);
  }
  FUN_0047bb80(*(undefined4 *)(extraout_ECX + 0x1b),(uint)*(ushort *)(extraout_ECX + 0x21) << 2);
  *(undefined2 *)(extraout_ECX + 0x1f) = 0;
  *(undefined2 *)(extraout_ECX + 0x21) = 0;
  *(undefined4 *)(extraout_ECX + 0x1b) = 0;
  *puVar3 = &PTR_FUN_00614338;
  if ((in_stack_00000014 & 1) != 0) {
    FUN_00423dd0(puVar3);
  }
  return puVar3;
}


