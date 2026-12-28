
/* ==== FUN_0059ce90 @ 0059ce90 ==== 
 * signature: undefined FUN_0059ce90(void)
 * body: 0059ce90-0059cec4
 */

undefined4 FUN_0059ce90(char *param_1)

{
  int iVar1;
  
  iVar1 = __strcmpi(param_1,&DAT_00644f60);
  if (iVar1 != 0) {
    iVar1 = __strcmpi(param_1,s__targa_00644f58);
    if (iVar1 != 0) {
      return 0;
    }
  }
  return 1;
}


