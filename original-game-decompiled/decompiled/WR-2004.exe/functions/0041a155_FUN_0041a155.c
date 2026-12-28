
/* ==== FUN_0041a155 @ 0041a155 ==== 
 * signature: undefined FUN_0041a155(void)
 * body: 0041a155-0041a157
 */

undefined4 __thiscall FUN_0041a155(int param_1,undefined4 *param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_EAX;
  undefined4 *puVar4;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  byte in_CF;
  char in_PF;
  char in_AF;
  char in_ZF;
  char in_SF;
  
  pcVar1 = (char *)(unaff_EDI + unaff_EBX * 4);
  *pcVar1 = *pcVar1 + (char)((uint)unaff_EBX >> 8);
  *(char *)(unaff_ESI + -0x61) = *(char *)(unaff_ESI + -0x61) + (char)((uint)(param_1 + 2) >> 8);
  pcVar1 = (char *)(CONCAT22((short)((uint)in_EAX >> 0x10),
                             CONCAT11(in_SF << 7 | in_ZF << 6 | in_AF << 4 | in_PF << 2 | 2U | in_CF
                                      ,(char)in_EAX)) + -0x6f6f6f70);
  *pcVar1 = *pcVar1 + -0x62;
  puVar4 = (undefined4 *)FUN_0054f750(&param_2,param_2);
  uVar2 = *puVar4;
  if (param_2 != (undefined4 *)0x0) {
    iVar3 = param_2[1];
    param_2[1] = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      param_2[1] = -1;
      (**(code **)*param_2)(1);
    }
  }
  return uVar2;
}


