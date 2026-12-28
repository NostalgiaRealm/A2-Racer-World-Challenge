
/* ==== FUN_004c5170 @ 004c5170 ==== 
 * signature: undefined FUN_004c5170(void)
 * body: 004c5170-004c5279
 */

void __thiscall FUN_004c5170(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  
  if (*(char *)(param_1 + 0xd5) == '\0') {
    cVar3 = (char)param_2;
    if (*(char *)(param_1 + 0xd4) != cVar3) {
      *(char *)(param_1 + 0xd4) = cVar3;
      if ((cVar3 == '\0') && (*(int *)(param_1 + 0xec) != 0)) {
        FUN_004aefc0();
      }
      if ((*(char *)(param_1 + 0xda) != '\0') && (*(char *)(param_1 + 0x34) != '\0')) {
        FUN_004b22f0(param_2);
      }
      if ((((*(char *)(param_1 + 0xd7) == '\0') && (*(char *)(param_1 + 0xdb) != '\0')) &&
          (*(char *)(param_1 + 0x7c) != '\0')) && (cVar3 == '\0')) {
        FUN_004aefc0();
      }
      if (((*(char *)(param_1 + 0xd6) == '\0') && (*(char *)(param_1 + 0xdf) != '\0')) &&
         ((*(char *)(param_1 + 0xcc) != '\0' && (cVar3 == '\0')))) {
        FUN_004aefc0();
        FUN_004aefc0();
      }
      if (((*(char *)(param_1 + 0xde) != '\0') && (*(char *)(param_1 + 0xbc) != '\0')) &&
         ((cVar3 == '\0' &&
          ((*(int *)(param_1 + 0xb4) != -1 &&
           (puVar2 = *(undefined4 **)(*(int *)(param_1 + 0xac) + *(int *)(param_1 + 0xb4) * 0xc),
           puVar2 != (undefined4 *)0x0)))))) {
        puVar2[1] = puVar2[1] + 1;
        FUN_004aefc0();
        piVar1 = puVar2 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          puVar2[1] = 0xffffffff;
          (**(code **)*puVar2)(1);
        }
      }
    }
  }
  return;
}


