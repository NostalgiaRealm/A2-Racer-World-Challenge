
/* ==== FUN_005959e0 @ 005959e0 ==== 
 * signature: undefined FUN_005959e0(void)
 * body: 005959e0-00595a40
 */

undefined4 __thiscall FUN_005959e0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 unaff_retaddr;
  
  if (param_2 == 0) {
    return 0xffffffff;
  }
  iVar2 = (**(code **)(*(int *)(param_1 + 0x88) + 4))(param_2);
  puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x94) + iVar2 * 4);
  if (puVar3 != (undefined4 *)0x0) {
    while (cVar1 = (**(code **)(*(int *)(param_1 + 0x88) + 8))(param_2,*puVar3), cVar1 == '\0') {
      puVar3 = (undefined4 *)puVar3[2];
      if (puVar3 == (undefined4 *)0x0) {
        return unaff_retaddr;
      }
    }
    unaff_retaddr = puVar3[1];
  }
  return unaff_retaddr;
}


