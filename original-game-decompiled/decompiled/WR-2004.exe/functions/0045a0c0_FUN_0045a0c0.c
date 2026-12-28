
/* ==== FUN_0045a0c0 @ 0045a0c0 ==== 
 * signature: undefined FUN_0045a0c0(void)
 * body: 0045a0c0-0045a119
 */

undefined4 * FUN_0045a0c0(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)FUN_004799e0(param_1 * 4);
  if (0 < param_2) {
    puVar2 = puVar1;
    do {
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *(undefined4 *)((param_3 - (int)puVar1) + (int)puVar2);
      }
      puVar2 = puVar2 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  FUN_00479a20(param_3,param_4 * 4);
  return puVar1;
}


