
/* ==== FUN_00407dcc @ 00407dcc ==== 
 * signature: undefined4 __register FUN_00407dcc(byte * param_1)
 * body: 00407dcc-00407e04
 */

undefined4 FUN_00407dcc(byte *param_1)

{
  undefined4 uVar1;
  int local_14;
  byte *local_10;
  undefined1 local_c;
  
  uVar1 = FUN_00402a98(param_1,&local_14);
  if (local_14 != 0) {
    local_c = 0xb;
    local_10 = param_1;
    FUN_00407a00((undefined4 *)PTR_PTR_00449b80,&local_10,0);
  }
  return uVar1;
}


