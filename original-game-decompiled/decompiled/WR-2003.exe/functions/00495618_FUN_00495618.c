
/* ==== FUN_00495618 @ 00495618 ==== 
 * signature: undefined FUN_00495618(void)
 * body: 00495618-0049561f
 */

undefined4 FUN_00495618(undefined4 param_1)

{
  char cVar1;
  uint uVar3;
  int unaff_EBX;
  char *pcVar2;
  
  pcVar2 = (char *)(unaff_EBX + 0x14);
  *pcVar2 = *pcVar2 + (char)pcVar2;
  uVar3 = func_0x00491e8d();
  cVar1 = ((char)uVar3 + -6) - ((uVar3 & 0x100) != 0);
  pcVar2 = (char *)CONCAT31((int3)(uVar3 >> 8),cVar1);
  *pcVar2 = *pcVar2 + cVar1;
  return param_1;
}


