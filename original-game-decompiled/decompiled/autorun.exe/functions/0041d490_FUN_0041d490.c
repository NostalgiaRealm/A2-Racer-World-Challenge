
/* ==== FUN_0041d490 @ 0041d490 ==== 
 * signature: undefined4 __register FUN_0041d490(uint param_1, uint param_2)
 * body: 0041d490-0041d4c5
 */

undefined4 FUN_0041d490(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  if (DAT_0044a6a8 != 0) {
    uVar1 = FUN_00416244(param_2);
    iVar2 = FUN_00416244(param_1);
    iVar2 = FUN_0041d264(DAT_0044a6a8,iVar2,uVar1);
    return *(undefined4 *)(iVar2 + 4);
  }
  return 0;
}


