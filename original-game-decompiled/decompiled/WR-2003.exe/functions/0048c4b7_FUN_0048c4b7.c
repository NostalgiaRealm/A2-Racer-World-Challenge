
/* ==== FUN_0048c4b7 @ 0048c4b7 ==== 
 * signature: undefined FUN_0048c4b7(void)
 * body: 0048c4b7-0048c4bf
 */

undefined4 * __thiscall FUN_0048c4b7(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int unaff_EBP;
  int unaff_ESI;
  bool in_ZF;
  
  if (in_ZF) {
    puVar3 = (undefined4 *)FUN_0048c462();
    return puVar3;
  }
  *(char *)(unaff_EBP + -0xfc8b40) = *(char *)(unaff_EBP + -0xfc8b40) + (char)unaff_ESI;
  cVar2 = (char)(unaff_ESI + 1) + -0x7b;
  puVar3 = (undefined4 *)CONCAT31((int3)((uint)(unaff_ESI + 1) >> 8),cVar2);
  *(undefined1 *)(param_1 + 0x66738035) = *(undefined1 *)(param_1 + 0x66738035);
  *param_3 = puVar3;
  if ((cVar2 != '\0') && (iVar1 = puVar3[1], puVar3[1] = iVar1, iVar1 == 0)) {
    (**(code **)*puVar3)(1);
  }
  return param_3;
}


