
/* ==== FUN_005a8f70 @ 005a8f70 ==== 
 * signature: undefined FUN_005a8f70(void)
 * body: 005a8f70-005a8fc8
 */

uint __thiscall FUN_005a8f70(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
  uVar1 = FUN_0057aca0(param_2);
  if ((((char)uVar1 != '\0') &&
      (uVar1 = CONCAT22((short)(uVar1 >> 0x10),*(short *)(param_1 + 0x34)),
      *(short *)(param_1 + 0x34) == *(short *)(param_2 + 0x34))) &&
     (uVar1 = *(uint *)(param_1 + 0x38), uVar1 == *(uint *)(param_2 + 0x38))) {
    iVar2 = uVar1 * 2;
    bVar5 = true;
    pcVar3 = *(char **)(param_1 + 0x3c);
    pcVar4 = *(char **)(param_2 + 0x3c);
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar5 = *pcVar3 == *pcVar4;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while (bVar5);
    if (((bVar5) &&
        (uVar1 = CONCAT22((short)(uVar1 >> 0x10),*(short *)(param_1 + 0x4c)),
        *(short *)(param_1 + 0x4c) == *(short *)(param_2 + 0x4c))) &&
       (*(short *)(param_1 + 0x4e) == *(short *)(param_2 + 0x4e))) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}


