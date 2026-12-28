
/* ==== FUN_00532e71 @ 00532e71 ==== 
 * signature: undefined FUN_00532e71(void)
 * body: 00532e71-00532f04
 */

void __fastcall FUN_00532e71(int param_1)

{
  char cVar1;
  int *piVar2;
  
  if (*(char *)(param_1 + 0x2e) != '\0') {
    cVar1 = FUN_005381e0();
    if (cVar1 != '\0') {
      piVar2 = (int *)FUN_00538910();
      (**(code **)(*piVar2 + 0x18))();
      piVar2 = (int *)FUN_00538910();
      cVar1 = (**(code **)(*piVar2 + 0x20))();
      if (cVar1 != '\0') {
        if (*(char *)(param_1 + 0x2d) == '\0') {
          FUN_00532e1e();
        }
        else {
          FUN_00532d58(param_1 + 0x28,*(undefined1 *)(param_1 + 0x2d));
        }
      }
    }
  }
  return;
}


