
/* ==== FUN_005b0250 @ 005b0250 ==== 
 * signature: undefined FUN_005b0250(void)
 * body: 005b0250-005b0296
 */

uint __thiscall FUN_005b0250(int param_1,int param_2)

{
  uint uVar1;
  uint3 uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  
  uVar1 = FUN_00580710(param_2);
  if (((char)uVar1 == '\0') ||
     (uVar1 = CONCAT22((short)(uVar1 >> 0x10),*(short *)(param_1 + 0x34)),
     *(short *)(param_1 + 0x34) != *(short *)(param_2 + 0x34))) {
    return uVar1 & 0xffffff00;
  }
  iVar3 = *(int *)(param_1 + 0x38);
  uVar2 = (uint3)((uint)iVar3 >> 8);
  if (iVar3 != *(int *)(param_2 + 0x38)) {
    return (uint)uVar2 << 8;
  }
  iVar3 = iVar3 * 2;
  bVar6 = true;
  pcVar4 = *(char **)(param_1 + 0x3c);
  pcVar5 = *(char **)(param_2 + 0x3c);
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar6 = *pcVar4 == *pcVar5;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  } while (bVar6);
  return CONCAT31(uVar2,bVar6);
}


