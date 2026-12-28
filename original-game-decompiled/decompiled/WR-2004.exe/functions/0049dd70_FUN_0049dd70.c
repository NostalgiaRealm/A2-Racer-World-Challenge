
/* ==== FUN_0049dd70 @ 0049dd70 ==== 
 * signature: undefined FUN_0049dd70(void)
 * body: 0049dd70-0049ddc5
 */

void __thiscall FUN_0049dd70(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(param_1 + 0x24); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    if ((((*(byte *)(puVar1 + -0xe) & 1) != 0) && (((uint)puVar1[-0xe] >> 8 & 1) == 0)) &&
       (puVar1[0xe] != *(int *)(*(int *)(param_2 + 0xc) + 0x48))) {
      *(int *)(puVar1[4] + 4) = *(int *)(puVar1[4] + 4) + 1;
      puVar1[0xe] = *(undefined4 *)(*(int *)(param_2 + 0xc) + 0x48);
      (**(code **)(puVar1[-0x10] + 4))(param_2);
      puVar1[-0xe] = puVar1[-0xe] & 0xffffffef;
    }
  }
  return;
}


