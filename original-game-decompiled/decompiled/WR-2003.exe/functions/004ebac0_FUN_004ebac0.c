
/* ==== FUN_004ebac0 @ 004ebac0 ==== 
 * signature: undefined FUN_004ebac0(void)
 * body: 004ebac0-004ebb58
 */

void __thiscall FUN_004ebac0(int param_1,int param_2)

{
  int iVar1;
  float10 fVar2;
  
  if ((*(char *)(param_1 + 0x88) != '\0') && (*(int *)(param_1 + 0x98) != 0)) {
    FUN_004a1430(*(undefined4 *)(param_2 + 4));
    iVar1 = *(int *)(param_1 + 0x9c);
    if ((iVar1 != 0) &&
       (((*(int *)(iVar1 + 8) != 0 && (*(int *)(*(int *)(iVar1 + 8) + 0x88) != 0)) &&
        (*(int *)(param_1 + 0x98) != 0)))) {
      fVar2 = (float10)FUN_004fbd00(*(int *)(param_1 + 0x98) + 0xc);
      *(bool *)(*(int *)(*(int *)(*(int *)(param_1 + 0x9c) + 8) + 0x88) + 0x170) =
           (float10)0.45 < fVar2;
    }
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_0049faf0(param_1);
  }
  return;
}


