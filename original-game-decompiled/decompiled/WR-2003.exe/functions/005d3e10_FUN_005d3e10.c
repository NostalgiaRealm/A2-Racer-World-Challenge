
/* ==== FUN_005d3e10 @ 005d3e10 ==== 
 * signature: undefined FUN_005d3e10(void)
 * body: 005d3e10-005d3ee6
 */

void __fastcall FUN_005d3e10(int param_1)

{
  uint *puVar1;
  short sVar2;
  uint *puVar3;
  short sVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  
  puVar1 = (uint *)(param_1 + 0x24);
  sVar4 = 0;
  sVar2 = 0;
  puVar3 = puVar1;
  do {
    if (*puVar3 == 1) {
      *(char *)(sVar4 + 0x104 + param_1) = (char)sVar2;
      sVar4 = sVar4 + 1;
    }
    sVar2 = sVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (sVar2 < 3);
  puVar6 = (undefined1 *)(param_1 + 0x104);
  sVar2 = 0;
  puVar3 = puVar1;
  puVar5 = puVar6;
  do {
    if (*puVar3 == 2) {
      *puVar5 = (char)sVar2;
    }
    sVar2 = sVar2 + 1;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  } while (sVar2 < 3);
  sVar2 = 0;
  puVar3 = puVar1;
  do {
    if (*puVar3 == 0) {
      *puVar6 = (char)sVar2;
    }
    sVar2 = sVar2 + 1;
    puVar3 = puVar3 + 1;
    puVar6 = puVar6 + 1;
  } while (sVar2 < 3);
  *(undefined1 *)(param_1 + 0x10c) = 0;
  *(undefined1 *)(param_1 + 0x10a) = 0;
  if (*puVar1 == 1) {
    *(undefined1 *)(param_1 + 0x10a) = 1;
  }
  if ((*puVar1 & 2) != 0) {
    *(undefined1 *)(param_1 + 0x10c) = 1;
  }
  if (*(uint *)(param_1 + 0x28) == 1) {
    *(char *)(param_1 + 0x10a) = *(char *)(param_1 + 0x10a) + '\x01';
  }
  if ((*(uint *)(param_1 + 0x28) & 2) != 0) {
    *(char *)(param_1 + 0x10c) = *(char *)(param_1 + 0x10c) + '\x01';
  }
  if (*(uint *)(param_1 + 0x2c) == 1) {
    *(char *)(param_1 + 0x10a) = *(char *)(param_1 + 0x10a) + '\x01';
  }
  if ((*(uint *)(param_1 + 0x2c) & 2) != 0) {
    *(char *)(param_1 + 0x10c) = *(char *)(param_1 + 0x10c) + '\x01';
  }
  *(char *)(param_1 + 0x10e) =
       *(char *)(param_1 + 0x10d) + *(char *)(param_1 + 0x10b) + *(char *)(param_1 + 0x10a) +
       *(char *)(param_1 + 0x10c);
  return;
}


