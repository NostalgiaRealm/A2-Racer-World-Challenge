
/* ==== FUN_0047d730 @ 0047d730 ==== 
 * signature: undefined FUN_0047d730(void)
 * body: 0047d730-0047d791
 */

uint __thiscall FUN_0047d730(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar3 = (char *)*param_2;
  if (pcVar3 == (char *)0x0) {
    iVar2 = *(int *)(param_1 + 4) + 6;
    *param_2 = iVar2;
    return CONCAT31((int3)((uint)iVar2 >> 8),*(short *)(*(int *)(param_1 + 4) + 2) != 0);
  }
  cVar1 = *pcVar3;
  while (((cVar1 != '\0' && (cVar1 != '\r')) && (cVar1 != '\n'))) {
    pcVar4 = pcVar3 + 1;
    pcVar3 = pcVar3 + 1;
    cVar1 = *pcVar4;
  }
  if (*pcVar3 != '\r') {
    if (*pcVar3 != '\n') {
      return (uint)pcVar3 & 0xffffff00;
    }
    *param_2 = (int)(pcVar3 + 1);
    return CONCAT31((int3)((uint)(pcVar3 + 1) >> 8),1);
  }
  pcVar4 = pcVar3 + 1;
  if (pcVar3[1] == '\n') {
    pcVar4 = pcVar3 + 2;
  }
  *param_2 = (int)pcVar4;
  return CONCAT31((int3)((uint)pcVar4 >> 8),1);
}


