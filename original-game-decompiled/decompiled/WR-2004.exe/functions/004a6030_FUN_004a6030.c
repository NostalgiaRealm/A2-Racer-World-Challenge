
/* ==== FUN_004a6030 @ 004a6030 ==== 
 * signature: undefined FUN_004a6030(void)
 * body: 004a6030-004a606f
 */

void __thiscall FUN_004a6030(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int unaff_EBX;
  char *pcVar4;
  
  iVar2 = *param_2;
  uVar3 = 0xffffffff;
  pcVar4 = (char *)(iVar2 + 6);
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  param_2 = (int *)(~uVar3 - 1);
  (**(code **)(*param_1 + 8))(&param_2,4);
  (**(code **)(*param_1 + 8))((char *)(iVar2 + 6),unaff_EBX + 1);
  return;
}


