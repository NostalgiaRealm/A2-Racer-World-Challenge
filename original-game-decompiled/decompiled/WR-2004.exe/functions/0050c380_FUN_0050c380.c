
/* ==== FUN_0050c380 @ 0050c380 ==== 
 * signature: undefined FUN_0050c380(void)
 * body: 0050c380-0050c3cf
 */

void FUN_0050c380(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(param_2 + 0x34);
  if (*(char *)(param_2 + 0x30) == '\0') {
    piVar1[0x37] = -0x40800000;
  }
  else {
    piVar1[0x37] = *(int *)(piVar1[10] + 0x4c);
  }
  if (((char)piVar1[0x3a] != '\0') && (*(char *)(param_2 + 0x30) == '\0')) {
    FUN_0050d350();
  }
  uVar2 = (**(code **)(*piVar1 + 0x44))();
  FUN_0049e830(uVar2);
  return;
}


