
/* ==== FUN_00408978 @ 00408978 ==== 
 * signature: undefined __register FUN_00408978(undefined * param_1)
 * body: 00408978-004089b2
 */

void FUN_00408978(undefined *param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  float10 local_18;
  undefined *local_c;
  undefined1 local_8;
  
  pbVar1 = FUN_00403e2c(param_1);
  uVar2 = FUN_0040c900(pbVar1,&local_18,'\0');
  if ((char)uVar2 == '\0') {
    local_8 = 0xb;
    local_c = param_1;
    FUN_00407a00((undefined4 *)PTR_PTR_00449acc,&local_c,0);
  }
  return;
}


