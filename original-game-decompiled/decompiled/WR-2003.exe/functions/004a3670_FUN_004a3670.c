
/* ==== FUN_004a3670 @ 004a3670 ==== 
 * signature: undefined FUN_004a3670(void)
 * body: 004a3670-004a36f0
 */

void __thiscall FUN_004a3670(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  
  if ((*(char *)(param_1 + 0x35) != '\0') && (*(char *)(param_1 + 0x34) != '\0')) {
    FUN_0060dcc0(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x38));
    piVar2 = (int *)(*(int *)(param_1 + 0xc) + 0x10);
    if ((*(int *)(*(int *)(param_1 + 0xc) + 0x14) != 0) || (*piVar2 != 0)) {
      for (; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[1]) {
        cVar1 = FUN_0060a960(*(undefined4 *)(param_1 + 0x10));
        if ((cVar1 != '\0') && (*(char *)(*piVar2 + 0x14) != '\0')) {
          FUN_0057b540(*(undefined4 *)(param_1 + 0x10));
        }
      }
    }
  }
  FUN_004a37a0(*(undefined4 *)(*(int *)(param_2 + 8) + 0xc),*(undefined4 *)(param_2 + 4));
  return;
}


