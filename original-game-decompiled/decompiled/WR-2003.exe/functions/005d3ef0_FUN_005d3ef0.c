
/* ==== FUN_005d3ef0 @ 005d3ef0 ==== 
 * signature: undefined FUN_005d3ef0(void)
 * body: 005d3ef0-005d3fbd
 */

void __fastcall FUN_005d3ef0(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  
  puVar1 = (uint *)(param_1 + 0x30);
  iVar3 = 0;
  iVar2 = 0;
  puVar4 = puVar1;
  do {
    if (*puVar4 == 1) {
      *(char *)(iVar3 + 0x107 + param_1) = (char)iVar2;
      iVar3 = iVar3 + 1;
    }
    iVar2 = iVar2 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar2 < 3);
  iVar2 = 0;
  puVar4 = puVar1;
  do {
    if (*puVar4 == 2) {
      *(char *)(iVar3 + 0x107 + param_1) = (char)iVar2;
      iVar3 = iVar3 + 1;
    }
    iVar2 = iVar2 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar2 < 3);
  iVar2 = 0;
  puVar4 = puVar1;
  do {
    if (*puVar4 == 0) {
      *(char *)(iVar3 + 0x107 + param_1) = (char)iVar2;
      iVar3 = iVar3 + 1;
    }
    iVar2 = iVar2 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar2 < 3);
  *(undefined1 *)(param_1 + 0x10d) = 0;
  *(undefined1 *)(param_1 + 0x10b) = 0;
  if (*puVar1 == 1) {
    *(undefined1 *)(param_1 + 0x10b) = 1;
  }
  if ((*puVar1 & 2) != 0) {
    *(undefined1 *)(param_1 + 0x10d) = 1;
  }
  if (*(uint *)(param_1 + 0x34) == 1) {
    *(char *)(param_1 + 0x10b) = *(char *)(param_1 + 0x10b) + '\x01';
  }
  if ((*(uint *)(param_1 + 0x34) & 2) != 0) {
    *(char *)(param_1 + 0x10d) = *(char *)(param_1 + 0x10d) + '\x01';
  }
  if (*(uint *)(param_1 + 0x38) == 1) {
    *(char *)(param_1 + 0x10b) = *(char *)(param_1 + 0x10b) + '\x01';
  }
  if ((*(uint *)(param_1 + 0x38) & 2) != 0) {
    *(char *)(param_1 + 0x10d) = *(char *)(param_1 + 0x10d) + '\x01';
  }
  *(char *)(param_1 + 0x10e) =
       *(char *)(param_1 + 0x10c) + *(char *)(param_1 + 0x10a) + *(char *)(param_1 + 0x10d) +
       *(char *)(param_1 + 0x10b);
  return;
}


