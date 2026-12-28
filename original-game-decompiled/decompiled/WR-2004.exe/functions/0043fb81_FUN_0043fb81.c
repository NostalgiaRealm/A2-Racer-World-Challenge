
/* ==== FUN_0043fb81 @ 0043fb81 ==== 
 * signature: undefined FUN_0043fb81(void)
 * body: 0043fb81-0043fb83
 */

undefined4 __fastcall FUN_0043fb81(int param_1,char param_2,int param_3)

{
  char cVar2;
  undefined4 in_EAX;
  int iVar1;
  int unaff_EBX;
  char *pcVar3;
  int unaff_ESI;
  
  cVar2 = (char)((short)in_EAX % (short)param_2);
  *(char *)(unaff_ESI + -5) = *(char *)(unaff_ESI + -5) + (char)param_1;
  pcVar3 = (char *)(unaff_EBX + 2);
  *pcVar3 = *pcVar3 + (char)((uint)pcVar3 >> 8);
  *(char *)(unaff_ESI + -5) = *(char *)(unaff_ESI + -5) + cVar2;
  pcVar3 = (char *)(CONCAT22((short)((uint)in_EAX >> 0x10),
                             CONCAT11(cVar2,(char)((short)in_EAX / (short)param_2))) + -0x6f6f6f70);
  *pcVar3 = *pcVar3 + param_2;
  if ((*(int *)(param_1 + 0x10) == *(int *)(param_3 + 0x28)) &&
     (*(int *)(param_1 + 0x24) == *(int *)(param_3 + 0x44))) {
    iVar1 = FUN_0043fad0(param_3 + 0x18);
    if (iVar1 != 0) {
      iVar1 = FUN_0043fad0(param_3 + 0x34);
      if (iVar1 != 0) {
        return 1;
      }
    }
  }
  if ((*(int *)(param_1 + 0x24) == *(int *)(param_3 + 0x28)) &&
     (*(int *)(param_1 + 0x10) == *(int *)(param_3 + 0x44))) {
    iVar1 = FUN_0043fad0(param_3 + 0x18);
    if (iVar1 != 0) {
      iVar1 = FUN_0043fad0(param_3 + 0x34);
      if (iVar1 != 0) {
        return 1;
      }
    }
  }
  return 0;
}


