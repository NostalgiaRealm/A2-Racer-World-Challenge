
/* ==== FUN_00498eb0 @ 00498eb0 ==== 
 * signature: undefined FUN_00498eb0(void)
 * body: 00498eb0-00498ef1
 */

void FUN_00498eb0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined *puVar4;
  
  if ((DAT_00656fc5 & 1) == 0) {
    DAT_00656fc5 = DAT_00656fc5 | 1;
    puVar4 = &DAT_00656ecc;
    iVar3 = 0x6a;
    do {
      puVar2 = *(undefined4 **)(puVar4 + -0x10);
      puVar4 = puVar4 + -0x10;
      if (puVar2 != (undefined4 *)0x0) {
        piVar1 = puVar2 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          puVar2[1] = 0xffffffff;
          (**(code **)*puVar2)(1);
        }
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}


