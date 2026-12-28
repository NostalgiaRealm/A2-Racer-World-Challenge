
/* ==== FUN_0048bcf0 @ 0048bcf0 ==== 
 * signature: undefined FUN_0048bcf0(void)
 * body: 0048bcf0-0048bd4b
 */

undefined4 FUN_0048bcf0(undefined4 param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  uVar2 = FUN_0048bc20(param_1,0);
  iVar3 = FUN_0047bb40(0x18);
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)FUN_0059dc90(*param_2 + 6);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[1] + 1;
    }
  }
  FUN_0058f780(puVar4);
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar4)(1);
    }
  }
  return uVar2;
}


