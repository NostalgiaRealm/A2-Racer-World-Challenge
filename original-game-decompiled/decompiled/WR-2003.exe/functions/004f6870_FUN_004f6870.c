
/* ==== FUN_004f6870 @ 004f6870 ==== 
 * signature: undefined FUN_004f6870(void)
 * body: 004f6870-004f68ca
 */

void __thiscall FUN_004f6870(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  
  switch(*(undefined4 *)(param_1 + 0xc)) {
  default:
    puVar1 = (undefined4 *)(param_3 + 0x140);
    break;
  case 1:
  case 2:
    puVar1 = (undefined4 *)(param_1 + 0x1c);
    break;
  case 3:
    *param_2 = *(undefined4 *)(param_4 + 8);
    param_2[1] = *(undefined4 *)(param_4 + 0xc);
    param_2[2] = *(undefined4 *)(param_4 + 0x10);
    return;
  }
  *param_2 = *puVar1;
  param_2[1] = puVar1[1];
  param_2[2] = puVar1[2];
  return;
}


