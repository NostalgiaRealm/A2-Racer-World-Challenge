
/* ==== FUN_0054b190 @ 0054b190 ==== 
 * signature: undefined FUN_0054b190(void)
 * body: 0054b190-0054b1bd
 */

undefined4 FUN_0054b190(int param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x14);
  uVar3 = (uint)*(ushort *)(iVar1 + 0xc);
  if ((int)uVar3 <= param_2) {
    param_2 = param_2 - uVar3;
  }
  if (param_2 < 0) {
    param_2 = param_2 + uVar3;
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar1 + 8) + param_2 * 4);
  *param_3 = 0;
  return uVar2;
}


