
/* ==== FUN_0040373e @ 0040373e ==== 
 * signature: undefined FUN_0040373e(void)
 * body: 0040373e-0040373f
 */

undefined4 __fastcall FUN_0040373e(int param_1,char param_2)

{
  char *pcVar1;
  int in_EAX;
  int iVar2;
  
  *(char *)(in_EAX + -0x3fffbfc9) =
       *(char *)(in_EAX + -0x3fffbfc9) + (char)((uint)(in_EAX + 1) >> 8);
  iVar2 = in_EAX + 2;
  pcVar1 = (char *)(CONCAT31((int3)((uint)iVar2 >> 8),(char)iVar2 + (char)((uint)iVar2 >> 8)) +
                   -0x6f6f6f6f);
  *pcVar1 = *pcVar1 + param_2;
  return *(undefined4 *)(param_1 + 0x10);
}


