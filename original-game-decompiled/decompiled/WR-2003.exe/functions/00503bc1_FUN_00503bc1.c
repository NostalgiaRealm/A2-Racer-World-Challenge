
/* ==== FUN_00503bc1 @ 00503bc1 ==== 
 * signature: undefined FUN_00503bc1(void)
 * body: 00503bc1-00503bcf
 */

void FUN_00503bc1(void)

{
  char *pcVar1;
  char cVar2;
  undefined4 in_EAX;
  char in_CF;
  undefined4 *puVar3;
  
  cVar2 = (char)in_EAX + in_CF;
  puVar3 = (undefined4 *)CONCAT31((int3)((uint)in_EAX >> 8),cVar2);
  pcVar1 = (char *)((int)puVar3 + 0x184889bf);
  *pcVar1 = *pcVar1 + cVar2;
  *puVar3 = &PTR_FUN_0061a784;
  return;
}


