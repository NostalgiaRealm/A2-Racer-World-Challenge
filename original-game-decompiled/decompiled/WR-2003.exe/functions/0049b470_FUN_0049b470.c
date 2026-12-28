
/* ==== FUN_0049b470 @ 0049b470 ==== 
 * signature: undefined FUN_0049b470(void)
 * body: 0049b470-0049b4b1
 */

void FUN_0049b470(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined *puVar4;
  
  if ((DAT_0066550d & 1) == 0) {
    DAT_0066550d = DAT_0066550d | 1;
    puVar4 = &DAT_00665414;
    iVar3 = 0x6a;
    do {
      puVar2 = *(undefined4 **)(puVar4 + -0x10);
      puVar4 = puVar4 + -0x10;
      if (puVar2 != (undefined4 *)0x0) {
        piVar1 = puVar2 + 1;
        *piVar1 = *piVar1 + -1;
        if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
          (**(code **)*puVar2)(1);
        }
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}


