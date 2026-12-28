
/* ==== FUN_00444b64 @ 00444b64 ==== 
 * signature: undefined4 __register FUN_00444b64(int param_1)
 * body: 00444b64-00444b7e
 */

undefined4 FUN_00444b64(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 0x128) + 4);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x24))();
  }
  return uVar2;
}


