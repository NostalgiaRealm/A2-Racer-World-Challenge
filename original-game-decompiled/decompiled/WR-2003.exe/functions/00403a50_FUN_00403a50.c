
/* ==== FUN_00403a50 @ 00403a50 ==== 
 * signature: undefined FUN_00403a50(void)
 * body: 00403a50-00403aba
 */

undefined4 * __fastcall FUN_00403a50(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (*(int *)(param_1 + 0x54) == 0) {
    puVar3 = (undefined4 *)FUN_0047bbc0(0x10);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = 0;
      puVar3[2] = 0;
      *(undefined2 *)(puVar3 + 3) = 0;
      *(undefined2 *)((int)puVar3 + 0xe) = 0;
      *puVar3 = &PTR_FUN_0061476c;
    }
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puVar3[1] + 1;
    }
    puVar1 = *(undefined4 **)(param_1 + 0x54);
    if (((puVar1 != (undefined4 *)0x0) &&
        (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
       (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
    *(undefined4 **)(param_1 + 0x54) = puVar3;
    return puVar3;
  }
  return *(undefined4 **)(param_1 + 0x54);
}


