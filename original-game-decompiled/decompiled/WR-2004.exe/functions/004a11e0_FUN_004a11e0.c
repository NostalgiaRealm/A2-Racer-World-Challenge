
/* ==== FUN_004a11e0 @ 004a11e0 ==== 
 * signature: undefined FUN_004a11e0(void)
 * body: 004a11e0-004a125c
 */

void __thiscall FUN_004a11e0(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  
  if ((*(char *)(param_1 + 0x35) != '\0') && (*(char *)(param_1 + 0x34) != '\0')) {
    FUN_00601780(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x38));
    piVar3 = (int *)(*(int *)(param_1 + 0xc) + 0x10);
    if (*(int *)(*(int *)(param_1 + 0xc) + 0x14) != 0) goto LAB_004a1214;
    piVar1 = (int *)*piVar3;
    while (piVar1 != (int *)0x0) {
LAB_004a1214:
      cVar2 = FUN_005fe610(*(undefined4 *)(param_1 + 0x10));
      if ((cVar2 != '\0') && (*(char *)(*piVar3 + 0x14) != '\0')) {
        FUN_00575dc0(*(undefined4 *)(param_1 + 0x10));
      }
      piVar3 = (int *)piVar3[1];
      piVar1 = piVar3;
    }
  }
  FUN_004a1300(*(undefined4 *)(*(int *)(param_2 + 8) + 0xc),*(undefined4 *)(param_2 + 4));
  return;
}


